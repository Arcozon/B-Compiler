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
COMMENT = "90"                                     # gris, pour les commentaires (# ...)
DIRECTIVE = re.compile(r"^\s*(?:[\w.$@]+:\s*)*(\.text|\.data|\.bss|\.rodata)\b")
 
 
def split_comment(line):
    """Renvoie (code, commentaire) ; un # dans une chaine "..." n'en est pas un."""
    in_str = False
    i = 0
    while i < len(line):
        c = line[i]
        if in_str:
            if c == "\\":
                i += 1                             # saute le caractere echappe
            elif c == '"':
                in_str = False
        elif c == '"':
            in_str = True
        elif c == "#":
            return line[:i], line[i:]
        i += 1
    return line, ""
 
 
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
            code, comment = split_comment(line)
            style = BOLD if m else ""
            out = f"{style}\033[{COLORS.get(current, DEFAULT)}m{code}{RESET}"
            if comment:
                out += f"\033[{COMMENT}m{comment}{RESET}"
            print(out)
 
 
if __name__ == "__main__":
    try:
        main()
    except BrokenPipeError:
        pass
 