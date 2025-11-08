#include <stdio.h>  //for NULL
#include <stdlib.h> // for malloc
#include <string.h> //for memset

#ifndef __STACK_H__
#define __STACK_H__

//define stack return code
#define STACK_OK        0
#define STACK_FULL      -1
#define STACK_EMPTY     -2
#define STACK_FAIL      -3

#define TRUE  (0==0)
#define FALSE (1==0)


struct stack {
    int *elements;
    unsigned int size;  // sizeof elements
    int sp;  // -1: null
};

typedef struct stack stack_self_type;


//interface (operation of stack)

int init(stack_self_type *, int size); // return STACK_FAIL if malloc error
int push(stack_self_type *, int);   //return STACK_FULL if error
// retVaule =  top of stack and return STACK_OK if stack is not empty, 
// otherwise return STACK_EMPTY
int pop(stack_self_type *, int* retValue); 

int isFULL(stack_self_type *);  //return 1 if stack is full
int isEmpty(stack_self_type *); // return 1 if stack is empty
// return 1 if x is contained in stack
int isExist(stack_self_type *stackPtr, int x);

#endif
