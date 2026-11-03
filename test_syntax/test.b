main(a) {

	main(2);
}
	|	NOT rvalue2
			{}
	|	TILDE rvalue2
			{}
	|	FLOAT_SUB rvalue2
			{}
	|	INT_TO_FLOAT rvalue2
			{}
	|	FLOAT_TO_INT rvalue2
			{}
	|	rvalue1	
	;
