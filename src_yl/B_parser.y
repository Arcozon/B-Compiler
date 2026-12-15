%{
	#include "bCompiler.h"
%}

%union {
	char	*str_val;
	i32		i32_val;
	u32		u32_val;
	float	f32_val;
	t_word4		w4_val;
	t_w4stack	w4stack_val;
	t_name_stack	name_stack_val;
	t_auto_declarations_data	autoDecData;
	t_one_auto_declaration_data		oneAutoDec;
	

	BinaryRvalFct	binaryFct;
	UnaryRvalFct	unaryFct;
	rValuePromise	rValPromise;
	// rValue	rVal;
	lValue	lVal;
}

%define lr.type ielr

%start program

%token ERROR

%token INTEGER STRING CHAR FLOAT
%token NAME

%token AUTO EXTERN
%token LAMBDA
%token IF ELSE

%token WHILE
%token BREAK CONTINUE

%token SWITCH CASE DEFAULT

%token GOTO
%token DROP PICK
%token RETURN

%token	INC DEC
%token	INT_TO_FLOAT FLOAT_TO_INT

%token LOGICAL_AND LOGICAL_OR

%token L_SHIFT R_SHIFT MULT DIV MODULO ADD SUB OR AND  XOR EQUAL NOT_EQUAL INF INF_EQUAL SUP SUP_EQUAL
%token ASSIGN ASSIGN_L_SHIFT ASSIGN_R_SHIFT ASSIGN_MULT ASSIGN_DIV ASSIGN_MODULO ASSIGN_ADD ASSIGN_SUB ASSIGN_OR ASSIGN_AND ASSIGN_XOR ASSIGN_EQUAL ASSIGN_NOT_EQUAL ASSIGN_INF ASSIGN_INF_EQUAL ASSIGN_SUP ASSIGN_SUP_EQUAL

%token FLOAT_INC FLOAT_DEC 
%token FLOAT_MULT FLOAT_DIV FLOAT_ADD FLOAT_SUB FLOAT_EQUAL FLOAT_NOT_EQUAL FLOAT_INF FLOAT_INF_EQUAL FLOAT_SUP FLOAT_SUP_EQUAL 
%token FLOAT_ASSIGN_MULT FLOAT_ASSIGN_DIV FLOAT_ASSIGN_ADD FLOAT_ASSIGN_SUB FLOAT_ASSIGN_EQUAL FLOAT_ASSIGN_NOT_EQUAL FLOAT_ASSIGN_INF FLOAT_ASSIGN_INF_EQUAL FLOAT_ASSIGN_SUP FLOAT_ASSIGN_SUP_EQUAL
%token NOT TILDE

%token MULTI_LINE_CMT_END

%right ASSIGN ASSIGN_L_SHIFT ASSIGN_R_SHIFT ASSIGN_MULT ASSIGN_DIV ASSIGN_MODULO ASSIGN_ADD ASSIGN_SUB ASSIGN_OR ASSIGN_AND ASSIGN_XOR ASSIGN_EQUAL ASSIGN_NOT_EQUAL ASSIGN_INF ASSIGN_INF_EQUAL ASSIGN_SUP ASSIGN_SUP_EQUAL
%right FLOAT_ASSIGN_MULT FLOAT_ASSIGN_DIV FLOAT_ASSIGN_ADD FLOAT_ASSIGN_SUB FLOAT_ASSIGN_EQUAL FLOAT_ASSIGN_NOT_EQUAL FLOAT_ASSIGN_INF FLOAT_ASSIGN_INF_EQUAL FLOAT_ASSIGN_SUP FLOAT_ASSIGN_SUP_EQUAL

%left INC SUB FLOAT_INC FLOAT_SUB 

%nonassoc EQUAL NOT_EQUAL INF INF_EQUAL SUP SUP_EQUAL FLOAT_EQUAL FLOAT_NOT_EQUAL FLOAT_INF FLOAT_INF_EQUAL FLOAT_SUP FLOAT_SUP_EQUAL


%right _IF_NO_ELSE
%right ELSE


%type <oneAutoDec> name-constant_0_1 
%type <autoDecData> name-constant_0_1--1_ 
%type <str_val> name
%type <w4_val> constant ival constant_0_1

%type <name_stack_val> name_0_ name_1_
%type <w4stack_val> ival_0_ ival_1_

%type <rValPromise> rvalue rvalue0 rvalue10 rvalue11 rvalue12 rvalue13 rvalue3 rvalue4 rvalue5 rvalue6 rvalue7 rvalue8 rvalue9 rvalue_neq rvalue_prefix rvalue_postfix

%type <lVal> lvalue rvalue_deref lvalue_high_prec

%type <unaryFct> _prefix_unary _postfix_unary

%type <binaryFct> _binary_rval3 _binary_rval4 _binary_rval5 _binary_rval_neq _binary_rval6 assign_opp



// %type <something> assign_opp


%%


/*	██╗     ██╗███████╗████████╗
	██║     ██║██╔════╝╚══██╔══╝
	██║     ██║███████╗   ██║   
	██║     ██║╚════██║   ██║   
	███████╗██║███████║   ██║   
	╚══════╝╚═╝╚══════╝   ╚═╝   */

name:	NAME
	{	$$ = yylval.str_val;	};

constant:
		INTEGER
		{ $$ = init_Word4_i32(yylval.i32_val); }
	|	CHAR
		{ $$ = init_Word4_char(yylval.i32_val); }
	|	FLOAT
		{ $$ = init_Word4_f32(yylval.f32_val); }
	|	STRING
		{ $$ = init_Word4_str(yylval.str_val); }
	;

ival:
		constant
	{	$$ = $1; };

name_0_:
		/* Empty */
		{ $$ = stack_init(char *);	}
	|	name_1_
		{ $$ = $1;	}
	;
name_1_:	
		name
		{
			t_name_stack	name_stack = stack_init(char *);
			stack_push(&name_stack, &$1);
			$$ = name_stack;
		}
	|	name_1_ ',' name 
		{	
			stack_push(&$1, &$3);
			$$ = $1;
		}
	;

constant_0_1:
		/* Empty */
	{	$$ = init_Word4_i32(0); }
	|	constant
	{	$$ = $1;	}
	;

ival_0_:
		/* Empty */
		{	$$ = stack_init(t_word4);	}
	|	ival_1_	
		{	$$ = $1;	}
	;
ival_1_:	
		ival
	{
		t_stack	stack = stack_init(t_word4);
		stack_push(&stack, &$1);
		$$ = stack;
	}
	|	ival_1_ ','  ival
	{
		stack_push(&$1, &$3);
		$$ = $1;
	}
	;

statement_0_:	/* Empty */	|	statement statement_0_	;

rvalue_0_1: /* Empty */ | rvalue	;
rvalue_0_: /* Empty */ | rvalue_1_	;
rvalue_1_: rvalue | rvalue ',' rvalue_1_

assign_0_1:
		// Nothing
	|	ASSIGN;

/*	██████╗ ██████╗  ██████╗  ██████╗ ██████╗  █████╗ ███╗   ███╗
	██╔══██╗██╔══██╗██╔═══██╗██╔════╝ ██╔══██╗██╔══██╗████╗ ████║
	██████╔╝██████╔╝██║   ██║██║  ███╗██████╔╝███████║██╔████╔██║
	██╔═══╝ ██╔══██╗██║   ██║██║   ██║██╔══██╗██╔══██║██║╚██╔╝██║
	██║     ██║  ██║╚██████╔╝╚██████╔╝██║  ██║██║  ██║██║ ╚═╝ ██║
	╚═╝     ╚═╝  ╚═╝ ╚═════╝  ╚═════╝ ╚═╝  ╚═╝╚═╝  ╚═╝╚═╝     ╚═╝*/

program:
		// Nothing
	|	definition program

definition:
		global_var_definition ';'
		// TODO
	|	function_definition
	;

global_var_definition:
		name assign_0_1 ival_0_
		{
			writeData("%s:", $1);
			write_w4stack(&$3, init_Word4_i32(0));
		}
	|
		name '[' constant_0_1 ']' assign_0_1 ival_0_
		{
			t_label_id	label_vector = getNewLabel(LBL_VECTOR);
			writeRoDataNl("%s: .long %s", $1, getLabelStr(label_vector));
			writeDataNl("%s: ", getLabelStr(label_vector));
			write_w4stack(&$6, $3);
		}
	;


/*	███████╗██╗   ██╗███╗   ██╗ ██████╗████████╗██╗ ██████╗ ███╗   ██╗
	██╔════╝██║   ██║████╗  ██║██╔════╝╚══██╔══╝██║██╔═══██╗████╗  ██║
	█████╗  ██║   ██║██╔██╗ ██║██║        ██║   ██║██║   ██║██╔██╗ ██║
	██╔══╝  ██║   ██║██║╚██╗██║██║        ██║   ██║██║   ██║██║╚██╗██║
	██║     ╚██████╔╝██║ ╚████║╚██████╗   ██║   ██║╚██████╔╝██║ ╚████║
	╚═╝      ╚═════╝ ╚═╝  ╚═══╝ ╚═════╝   ╚═╝   ╚═╝ ╚═════╝ ╚═╝  ╚═══╝*/

function_definition:
	name '(' name_0_ ')'
	{
		decl_function($1, &$3);
	}
		statement
	{
		decl_function_end();
	}
	;

/*	██╗      █████╗ ███╗   ███╗██████╗ ██████╗  █████╗ 
	██║     ██╔══██╗████╗ ████║██╔══██╗██╔══██╗██╔══██╗
	██║     ███████║██╔████╔██║██████╔╝██║  ██║███████║
	██║     ██╔══██║██║╚██╔╝██║██╔══██╗██║  ██║██╔══██║
	███████╗██║  ██║██║ ╚═╝ ██║██████╔╝██████╔╝██║  ██║
	╚══════╝╚═╝  ╚═╝╚═╝     ╚═╝╚═════╝ ╚═════╝ ╚═╝  ╚═╝*/

lambda_declaration:
		LAMBDA '(' name_0_ ')'
		{}	//Decl_fonction(NULL, &$3)
		scope
		{}// Free stack
	;

/*	███████╗ ██████╗ ██████╗ ██████╗ ███████╗
	██╔════╝██╔════╝██╔═══██╗██╔══██╗██╔════╝
	███████╗██║     ██║   ██║██████╔╝█████╗  
	╚════██║██║     ██║   ██║██╔═══╝ ██╔══╝  
	███████║╚██████╗╚██████╔╝██║     ███████╗
	╚══════╝ ╚═════╝ ╚═════╝ ╚═╝     ╚══════╝

	 █████╗ ██╗   ██╗████████╗ ██████╗       ███████╗██╗  ██╗████████╗██████╗ ███╗   ██╗
	██╔══██╗██║   ██║╚══██╔══╝██╔═══██╗      ██╔════╝╚██╗██╔╝╚══██╔══╝██╔══██╗████╗  ██║
	███████║██║   ██║   ██║   ██║   ██║█████╗█████╗   ╚███╔╝    ██║   ██████╔╝██╔██╗ ██║
	██╔══██║██║   ██║   ██║   ██║   ██║╚════╝██╔══╝   ██╔██╗    ██║   ██╔══██╗██║╚██╗██║
	██║  ██║╚██████╔╝   ██║   ╚██████╔╝      ███████╗██╔╝ ██╗   ██║   ██║  ██║██║ ╚████║
	╚═╝  ╚═╝ ╚═════╝    ╚═╝    ╚═════╝       ╚══════╝╚═╝  ╚═╝   ╚═╝   ╚═╝  ╚═╝╚═╝  ╚═══╝*/

auto:
		AUTO name-constant_0_1--1_
	{	decl_auto(&$2);	}
	;

name-constant_0_1:
		name
	{	$$ = decl_one_auto($1);	}
	|	name constant
	{	$$ = decl_auto_vec($1, $2);	}
	|	name '[' constant ']'
	{	$$ = decl_auto_vec($1, $3);	}
	;

name-constant_0_1--1_:
		name-constant_0_1
	{
		t_auto_declarations_data	autoDeclData = {0, stack_init(t_one_auto_declaration_data)};
		autoDec_cat(&autoDeclData, $1);
		$$ = autoDeclData;
	}
	|	name-constant_0_1--1_ ','  name-constant_0_1
	{	autoDec_cat(&$1, $3); $$ = $1;	}
	;

extern:
		EXTERN name_1_
	{
		decl_extern(&$2);
	}
	;

scope:
			// Push new
     	'{'	statement_0_	'}'
		{
			// pop the pushed
		}
     ;

label:
		name ':'
		{	decl_label($1);	}
	;


/*	███████╗████████╗ █████╗ ████████╗███████╗███╗   ███╗███████╗███╗   ██╗████████╗
	██╔════╝╚══██╔══╝██╔══██╗╚══██╔══╝██╔════╝████╗ ████║██╔════╝████╗  ██║╚══██╔══╝
	███████╗   ██║   ███████║   ██║   █████╗  ██╔████╔██║█████╗  ██╔██╗ ██║   ██║   
	╚════██║   ██║   ██╔══██║   ██║   ██╔══╝  ██║╚██╔╝██║██╔══╝  ██║╚██╗██║   ██║   
	███████║   ██║   ██║  ██║   ██║   ███████╗██║ ╚═╝ ██║███████╗██║ ╚████║   ██║   
	╚══════╝   ╚═╝   ╚═╝  ╚═╝   ╚═╝   ╚══════╝╚═╝     ╚═╝╚══════╝╚═╝  ╚═══╝   ╚═╝   */

statement:
	 	auto ';' statement
	| 	extern ';' statement
	|	label statement
	|	switch_statement
	|	CASE constant ':' statement
	|	DEFAULT ':' statement
	|	if_statement
	|	WHILE '(' rvalue ')' statement
	|	CONTINUE ';'
	|	BREAK ';'
	|	GOTO rvalue ';'
	|	return ';'
	|	drop ';'
	|	scope
	|	rvalue_0_1 ';'
	;

if_statement:
		IF '(' rvalue ')' statement						%prec _IF_NO_ELSE
	|	IF '(' rvalue ')' statement ELSE statement
	;

switch_statement:
		SWITCH '(' rvalue  ')' '{'statement_0_ '}'
	;

return:
		RETURN
	|	RETURN rvalue
	;

drop:
		DROP
	{
		// xor 0
		// ret 0
	}
	|	DROP rvalue
	;


/*	██████╗       ██╗   ██╗ █████╗ ██╗     ██╗   ██╗███████╗
	██╔══██╗      ██║   ██║██╔══██╗██║     ██║   ██║██╔════╝
	██████╔╝█████╗██║   ██║███████║██║     ██║   ██║█████╗  
	██╔══██╗╚════╝╚██╗ ██╔╝██╔══██║██║     ██║   ██║██╔══╝  
	██║  ██║       ╚████╔╝ ██║  ██║███████╗╚██████╔╝███████╗
	╚═╝  ╚═╝        ╚═══╝  ╚═╝  ╚═╝╚══════╝ ╚═════╝ ╚══════╝*/

rvalue:	rvalue13
	{$$ = $1;}
	;

lvalue_high_prec:
		name
	{		}
	|	rvalue_postfix '[' rvalue ']'
	{}

lvalue:
		lvalue_high_prec
	|	rvalue_deref
			{}

rvalue_deref:
		MULT rvalue_prefix
		{}
	;

rvalue0:
		lvalue_high_prec
		{
			// $$ = ToRvalPromise($1);
		}
	|	constant
		{}
	|	lambda_declaration
			{} // gl bro
	|	'(' rvalue ')'
		{	$$ = $2;	}
	|	PICK scope
		{}	// Gl bro
	;

_postfix_unary:
		INC
	{	$$ = (UnaryRvalFct)NULL;	}
	|	DEC
	{	$$ = (UnaryRvalFct)NULL;	}
	|	FLOAT_INC
	{	$$ = (UnaryRvalFct)NULL;	}
	|	FLOAT_DEC
	{	$$ = (UnaryRvalFct)NULL;	}
;

rvalue_postfix:
		rvalue_postfix '(' rvalue_0_ ')'
		{}	// Fct call // How ll you habdle those things ?
	|	lvalue_high_prec _postfix_unary
		{} // stuff idk
	|	rvalue0
		{	$$ = $1;	}
	;

_prefix_unary:
		SUB
	{	$$ = (UnaryRvalFct)NULL;	}
	|	NOT
	{	$$ = (UnaryRvalFct)NULL;	}
	|	TILDE
	{	$$ = (UnaryRvalFct)NULL;	}
	|	FLOAT_SUB
	{	$$ = (UnaryRvalFct)NULL;	}
	|	INT_TO_FLOAT
	{	$$ = (UnaryRvalFct)NULL;	}
	|	FLOAT_TO_INT
	{	$$ = (UnaryRvalFct)NULL;	}
	|	AND
	{	$$ = (UnaryRvalFct)NULL;	}
	|	INC
	{	$$ = (UnaryRvalFct)NULL;	}
	|	DEC
	{	$$ = (UnaryRvalFct)NULL;	}
	|	FLOAT_INC
	{	$$ = (UnaryRvalFct)NULL;	}
	|	FLOAT_DEC
	{	$$ = (UnaryRvalFct)NULL;	}
	;

rvalue_prefix:
		rvalue_deref
		{	$$ = ToRvalPromise($1); }
	|	_prefix_unary rvalue_prefix
		{	$$ = ToRvalPromise($1, $2); }
	|	rvalue_postfix
		{	$$ = $1;	}
	;

_binary_rval3:
		MULT
	{	$$ = (BinaryRvalFct)NULL;	}
	|	DIV
	{	$$ = (BinaryRvalFct)NULL;	}
	|	MODULO
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_MULT
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_DIV
	{	$$ = (BinaryRvalFct)NULL;	}
;

rvalue3:
		rvalue3 _binary_rval3 rvalue_prefix
			{}
	|	rvalue_prefix
		{	$$ = $1;	}
	;

_binary_rval4:
		ADD
	{	$$ = (BinaryRvalFct)NULL;	}
	|	SUB
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_SUB
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ADD
	{	$$ = (BinaryRvalFct)NULL;	}
	;
rvalue4:
		rvalue4 _binary_rval4 rvalue3
		{}
	|	rvalue3
		{	$$ = $1;	}
	;

_binary_rval5:
		R_SHIFT
	{	$$ = (BinaryRvalFct)NULL;	}
	|	L_SHIFT
	{	$$ = (BinaryRvalFct)NULL;	}
	;

rvalue5:
		rvalue5 _binary_rval5 rvalue4
		{}
	|	rvalue4
		{	$$ = $1;	}
	;

_binary_rval_neq:
		INF
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_INF
	{	$$ = (BinaryRvalFct)NULL;	}
	|	INF_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_INF_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	SUP
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_SUP
	{	$$ = (BinaryRvalFct)NULL;	}
	|	SUP_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_SUP_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
;
rvalue_neq:
		rvalue_neq _binary_rval_neq rvalue5
		{}
	|	rvalue5
		{	$$ = $1;	}
	;

_binary_rval6:
		EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	NOT_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_NOT_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	;

rvalue6:
		rvalue6 _binary_rval6 rvalue_neq
			{}
	|	rvalue_neq
		{	$$ = $1;	}


rvalue7:
		rvalue7 AND rvalue6
			{}
	|	rvalue6
		{	$$ = $1;	}
	;

rvalue8:
		rvalue8 XOR rvalue7
			{}
	|	rvalue7
		{	$$ = $1;	}
	;

rvalue9:
		rvalue9 OR rvalue8
			{}
	|	rvalue8
		{	$$ = $1;	}
	;

rvalue10:
		rvalue10 LOGICAL_AND rvalue9
			{}
	|	rvalue9
		{	$$ = $1;	}
	;

rvalue11:
		rvalue11 LOGICAL_OR rvalue10
			{}
	|	rvalue10
		{	$$ = $1;	}
	;

rvalue12:
		rvalue11 '?' rvalue ':' rvalue12
		{}
	|	rvalue11
		{	$$ = $1;	}
	;

rvalue13:
		lvalue assign_opp rvalue13
	{}
	|	rvalue12
		{	$$ = $1;	}
	;


/*	 █████╗ ███████╗███████╗██╗ ██████╗ ███╗   ██╗███████╗███╗   ███╗███████╗███╗   ██╗████████╗
	██╔══██╗██╔════╝██╔════╝██║██╔════╝ ████╗  ██║██╔════╝████╗ ████║██╔════╝████╗  ██║╚══██╔══╝
	███████║███████╗███████╗██║██║  ███╗██╔██╗ ██║█████╗  ██╔████╔██║█████╗  ██╔██╗ ██║   ██║   
	██╔══██║╚════██║╚════██║██║██║   ██║██║╚██╗██║██╔══╝  ██║╚██╔╝██║██╔══╝  ██║╚██╗██║   ██║   
	██║  ██║███████║███████║██║╚██████╔╝██║ ╚████║███████╗██║ ╚═╝ ██║███████╗██║ ╚████║   ██║   
	╚═╝  ╚═╝╚══════╝╚══════╝╚═╝ ╚═════╝ ╚═╝  ╚═══╝╚══════╝╚═╝     ╚═╝╚══════╝╚═╝  ╚═══╝   ╚═╝   */

assign_opp:
		ASSIGN
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_L_SHIFT
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_R_SHIFT
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_MULT
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_DIV
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_MODULO
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_ADD
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_SUB
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_OR
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_AND
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_XOR
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_NOT_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_INF
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_INF_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_SUP
	{	$$ = (BinaryRvalFct)NULL;	}
	|	ASSIGN_SUP_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_MULT
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_DIV
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_ADD
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_SUB
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_NOT_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_INF
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_INF_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_SUP
	{	$$ = (BinaryRvalFct)NULL;	}
	|	FLOAT_ASSIGN_SUP_EQUAL
	{	$$ = (BinaryRvalFct)NULL;	}
	;

%%

/* #inclide "bCompiler.h" */

void	yyerror (char const s[]) {
	fprintf (stderr, "%s\n", s);
}


int main(void) {
	return (B_main());
}
