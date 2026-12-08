%{
	#include "bCompiler.h"
%}

%union {
	int	intval;
	float	floatval;
	char	*strval;
	struct {
		char		**sstr;
		uint64_t	len;
	}	sstrval;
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


%type <strval> name

%%


/*	██╗     ██╗███████╗████████╗
	██║     ██║██╔════╝╚══██╔══╝
	██║     ██║███████╗   ██║   
	██║     ██║╚════██║   ██║   
	███████╗██║███████║   ██║   
	╚══════╝╚═╝╚══════╝   ╚═╝   */

name:	NAME	{
    $$ = yylval.strval;
}
	;

name_0_:	/* Empty */	|	name_1_	;
name_1_:	name	|	name ',' name_1_	;

constant_0_1:	/* Empty */	|	constant	;

name-constant_0_1:	name constant_0_1	;
name-constant_0_1_--1_:	name-constant_0_1	|	name-constant_0_1 ',' name-constant_0_1_--1_	;

ival_0_:	/* Empty */	|	ival_1_	;
ival_1_:	ival	|	ival ',' ival_1_	;

statement_0_:	/* Empty */	|	statement statement_0_	;

rvalue_0_1: /* Empty */ | rvalue
rvalue_0_: /* Empty */ | rvalue_1_
rvalue_1_: rvalue | rvalue ',' rvalue_1_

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
	|	function
	;

global_var_definition:
		name
	|	name '[' constant_0_1 ']' ival_0_
	;

constant:	INTEGER	|	STRING	|	CHAR	|	FLOAT	;
ival:		name	|	constant	;

/*	███████╗██╗   ██╗███╗   ██╗ ██████╗████████╗██╗ ██████╗ ███╗   ██╗
	██╔════╝██║   ██║████╗  ██║██╔════╝╚══██╔══╝██║██╔═══██╗████╗  ██║
	█████╗  ██║   ██║██╔██╗ ██║██║        ██║   ██║██║   ██║██╔██╗ ██║
	██╔══╝  ██║   ██║██║╚██╗██║██║        ██║   ██║██║   ██║██║╚██╗██║
	██║     ╚██████╔╝██║ ╚████║╚██████╗   ██║   ██║╚██████╔╝██║ ╚████║
	╚═╝      ╚═════╝ ╚═╝  ╚═══╝ ╚═════╝   ╚═╝   ╚═╝ ╚═════╝ ╚═╝  ╚═══╝*/

function:
	function_definition statement
	{
		t_function_frame	old_fct_frame = *(t_function_frame *)stack_top(&parsData.f_frames);	stack_pop(&parsData.f_frames);
		// TODO: restore stack frame
		(void)old_fct_frame;
		writeInstruction("ret");
	}
	;

function_definition:
		name '(' name_0_ ')'
		{
			writeText(".globl %s\n", $1);	writeText("%s:\n", $1);	writeText(".long %s + 4\n", $1);
			t_function_frame	new_fct_frame = FUNCTION_FRAME_INIT;
			
			// Todo push argument to function frame
			stack_push(&parsData.f_frames, &new_fct_frame);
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
			/* {DEBUG("Lambda_proto")} */
		scope
			{DEBUG("Lambda_declaration")}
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
		AUTO name-constant_0_1_--1_
	;

extern:
		EXTERN name_1_
	;

scope:
		{DEBUG("{")}
     	'{'	statement_0_	'}'
		{DEBUG("}")}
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

label:
		name ':' 
			{DEBUG("Label declaration")}
	;

return:
		RETURN
	|	RETURN rvalue
	;

drop:
		DROP
	|	DROP rvalue
	;


/*	██████╗       ██╗   ██╗ █████╗ ██╗     ██╗   ██╗███████╗
	██╔══██╗      ██║   ██║██╔══██╗██║     ██║   ██║██╔════╝
	██████╔╝█████╗██║   ██║███████║██║     ██║   ██║█████╗  
	██╔══██╗╚════╝╚██╗ ██╔╝██╔══██║██║     ██║   ██║██╔══╝  
	██║  ██║       ╚████╔╝ ██║  ██║███████╗╚██████╔╝███████╗
	╚═╝  ╚═╝        ╚═══╝  ╚═╝  ╚═╝╚══════╝ ╚═════╝ ╚══════╝*/

rvalue:
		rvalue13
	;

lvalue_high_prec:
		name
	|	rvalue_postfix '[' rvalue ']'

lvalue:
		lvalue_high_prec
	|	MULT rvalue_prefix
			{}
	;

rvalue0:
		lvalue_high_prec
	|	constant
			{}
	|	lambda_declaration
			{}
	|	'(' rvalue_1_ ')'
			{}
	|	PICK scope
			{}
	;

rvalue_postfix:
		rvalue0
	|	rvalue_postfix '(' rvalue_0_ ')'
	|	lvalue_high_prec INC
	|	lvalue_high_prec DEC
	|	lvalue_high_prec FLOAT_INC
	|	lvalue_high_prec FLOAT_DEC
	;

rvalue_prefix:
		SUB rvalue_prefix
		 	{}
	|	NOT rvalue_prefix
			{}
	|	TILDE rvalue_prefix
			{}
	|	FLOAT_SUB rvalue_prefix
			{}
	|	INT_TO_FLOAT rvalue_prefix
			{}
	|	FLOAT_TO_INT rvalue_prefix
			{}
	|	MULT rvalue_prefix


	|	AND lvalue
			{}
	|	INC lvalue
	|	DEC lvalue
	|	FLOAT_INC lvalue
	|	FLOAT_DEC lvalue

	|	rvalue_postfix	
	;



rvalue3:
		rvalue3 MULT rvalue_prefix
			{}
	|	rvalue3 DIV rvalue_prefix
			{}
	|	rvalue3 MODULO rvalue_prefix
			{}
	|	rvalue3 FLOAT_MULT rvalue_prefix
			{}
	|	rvalue3 FLOAT_DIV rvalue_prefix
			{}
	|	rvalue_prefix
	;

rvalue4:
		rvalue4 ADD rvalue3
			{}
	|	rvalue4 SUB rvalue3
			{}
	|	rvalue4 FLOAT_SUB rvalue3
			{}
	|	rvalue4 FLOAT_ADD rvalue3
			{}
	|	rvalue3
	;

rvalue5:
		rvalue5 R_SHIFT rvalue4
			{}
	|	rvalue5 L_SHIFT rvalue4
			{}
	|	rvalue4
	;

rvalue_neq:
		rvalue_neq INF rvalue5
			{}
	|	rvalue_neq FLOAT_INF rvalue5
			{}
	|	rvalue_neq INF_EQUAL rvalue5
			{}
	|	rvalue_neq FLOAT_INF_EQUAL rvalue5
			{}
	|	rvalue_neq SUP rvalue5
			{}
	|	rvalue_neq FLOAT_SUP rvalue5
			{}
	|	rvalue_neq SUP_EQUAL rvalue5
			{}
	|	rvalue_neq FLOAT_SUP_EQUAL rvalue5
			{}
	|	rvalue5
	;

rvalue6:
		rvalue6 EQUAL rvalue_neq
			{}
	|	rvalue6 FLOAT_EQUAL rvalue_neq
			{}
	|	rvalue6 NOT_EQUAL rvalue_neq
			{}
	|	rvalue6 FLOAT_NOT_EQUAL rvalue_neq
			{}
	|	rvalue_neq


rvalue7:
		rvalue7 AND rvalue6
			{}
	|	rvalue6
	;

rvalue8:
		rvalue8 XOR rvalue7
			{}
	|	rvalue7
	;

rvalue9:
		rvalue9 OR rvalue8
			{}
	|	rvalue8
	;

rvalue10:
		rvalue10 LOGICAL_AND rvalue9
			{}
	|	rvalue9
	;

rvalue11:
		rvalue11 LOGICAL_OR rvalue10
			{}
	|	rvalue10
	;

rvalue12:
		rvalue11 '?' rvalue ':' rvalue12
			{}
	|	rvalue11
	;

rvalue13:
		lvalue assign_opp rvalue13
			{}
	|	rvalue12
	;

/* pre-inc_dec:
		INC lvalue				
	|	DEC lvalue			
	|	FLOAT_INC lvalue	
	|	FLOAT_DEC lvalue	
	;

post-inc_dec:
		lvalue INC			
	|	lvalue DEC 			
	|	lvalue FLOAT_INC	
	|	lvalue FLOAT_DEC	
	; */

/* deref_array:
		rvalue0 '[' rvalue ']' 	/*%prec PREC_DEREF_ARRAY*/
			/* {} */
	/* ; */ 

/* function_call:
		rvalue0 '(' rvalue_0_ ')'
	; 
	*/


/*	 █████╗ ███████╗███████╗██╗ ██████╗ ███╗   ██╗███████╗███╗   ███╗███████╗███╗   ██╗████████╗
	██╔══██╗██╔════╝██╔════╝██║██╔════╝ ████╗  ██║██╔════╝████╗ ████║██╔════╝████╗  ██║╚══██╔══╝
	███████║███████╗███████╗██║██║  ███╗██╔██╗ ██║█████╗  ██╔████╔██║█████╗  ██╔██╗ ██║   ██║   
	██╔══██║╚════██║╚════██║██║██║   ██║██║╚██╗██║██╔══╝  ██║╚██╔╝██║██╔══╝  ██║╚██╗██║   ██║   
	██║  ██║███████║███████║██║╚██████╔╝██║ ╚████║███████╗██║ ╚═╝ ██║███████╗██║ ╚████║   ██║   
	╚═╝  ╚═╝╚══════╝╚══════╝╚═╝ ╚═════╝ ╚═╝  ╚═══╝╚══════╝╚═╝     ╚═╝╚══════╝╚═╝  ╚═══╝   ╚═╝   */

assign_opp:
		ASSIGN
			{}
	|	ASSIGN_L_SHIFT
			{}
	|	ASSIGN_R_SHIFT
			{}
	|	ASSIGN_MULT
			{}
	|	ASSIGN_DIV
			{}
	|	ASSIGN_MODULO
			{}
	|	ASSIGN_ADD
			{}
	|	ASSIGN_SUB
			{}
	|	ASSIGN_OR
			{}
	|	ASSIGN_AND
			{}
	|	ASSIGN_XOR
			{}
	|	ASSIGN_EQUAL
			{}
	|	ASSIGN_NOT_EQUAL
			{}
	|	ASSIGN_INF
			{}
	|	ASSIGN_INF_EQUAL
			{}
	|	ASSIGN_SUP
			{}
	|	ASSIGN_SUP_EQUAL
			{}
	|	FLOAT_ASSIGN_MULT
			{}
	|	FLOAT_ASSIGN_DIV
			{}
	|	FLOAT_ASSIGN_ADD
			{}
	|	FLOAT_ASSIGN_SUB
			{}
	|	FLOAT_ASSIGN_EQUAL
			{}
	|	FLOAT_ASSIGN_NOT_EQUAL
			{}
	|	FLOAT_ASSIGN_INF
			{}
	|	FLOAT_ASSIGN_INF_EQUAL
			{}
	|	FLOAT_ASSIGN_SUP
			{}
	|	FLOAT_ASSIGN_SUP_EQUAL
			{}
	;

%%

/* #inclide "bCompiler.h" */

void	yyerror (char const s[]) {
	fprintf (stderr, "%s\n", s);
}

t_data	parsData = {stack_init(t_function_frame), 0};

int main(void) {
	printf(".intel_syntax noprefix\n\n");	// Intel syntax
	yyparse();
}
