#!/usr/bin/bash

args=$@
if [ "$#" -eq 0 ]; then
	DIR_B="test_syntax/"
	args=`echo $DIR_B*`
fi
for arg in $args; do
	echo -e '\e[1;36m ----- '" $arg "' ----\e[0m\n' 
	./B <"$arg"
	echo
done
