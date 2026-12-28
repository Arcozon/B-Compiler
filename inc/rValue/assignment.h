#ifndef ASSIGNMENT_H
# define ASSIGNMENT_H

typedef rValue	(*AssignFn)(const rValue *, const rValue *);

rValuePromise	ResolveAssign(AssignFn assignFn, lValue *lVal, rValuePromise *rValProm);

#endif
