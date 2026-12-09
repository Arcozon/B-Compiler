#!/usr/bin/env python3
"""Colorie les sections .text .data .bss .rodata d'un listing asm lu sur stdin.

    ton_compilateur < prog.b | python3 showSectionColors.py

Le corps d'une section a la couleur de la section ;
la ligne qui ouvre une section est en gras.
Option -f : forcer les couleurs meme si la sortie n'est pas un terminal.
"""
import os
import re
import sys

RESET, BOLD = "\033[0m", "\033[1m"
COLORS = {".text": "34", ".data": "32", ".rodata": "33", ".bss": "35"}
DEFAULT = "37"                                     # blanc, avant la premiere section
DIRECTIVE = re.compile(r"^\s*(?:[\w.$@]+:\s*)*(\.text|\.data|\.bss|\.rodata)\b")


def main():
    use_color = "-f" in sys.argv[1:] or (
        sys.stdout.isatty() and "NO_COLOR" not in os.environ)
    current = None                                 # aucune section pour l'instant
    for raw in sys.stdin:
        line = raw.rstrip("\n")
        m = DIRECTIVE.match(line)
        if m:
            current = m.group(1)
        if not use_color:
            print(line)
        else:
            style = BOLD if m else ""
            print(f"{style}\033[{COLORS.get(current, DEFAULT)}m{line}{RESET}")


if __name__ == "__main__":
    try:
        main()
    except BrokenPipeError:
        pass
