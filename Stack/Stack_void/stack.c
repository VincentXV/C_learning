#include <stdio.h>  //for NULL
#include <stdlib.h> // for malloc
#include <string.h> //for memset
#include "stack.h"

// return STACK_FAIL if malloc error
int init(stack_self_type *stackPtr, int size) {
    if (size > 0) {
        stackPtr->elements = (void **)malloc(size*sizeof(void *));
        if (stackPtr->elements == NULL) return STACK_FAIL;

        memset(stackPtr->elements, 0, size*sizeof(void *));
        stackPtr->sp = -1;
        stackPtr->size = size;
        
        return STACK_OK;
    }
    return STACK_FAIL;
} 

//return 1 if stack is full
int isFULL(stack_self_type *stackPtr) {
    return (stackPtr->sp >= (int) (stackPtr->size-1));  
}  

// return 1 if stack is empty
int isEmpty(stack_self_type *stackPtr){ 
    return (stackPtr->sp < 0);
}


//return STACK_FULL if error
int push(stack_self_type *stackPtr, void *node) {
    if (!isFULL(stackPtr)) {
        stackPtr->sp++;
        stackPtr->elements[stackPtr->sp] = node; 
        return STACK_OK;
    }
    return STACK_FULL;
}

// retVaule =  top of stack and return STACK_OK if stack is not empty, 
// otherwise return STACK_EMPTY
int pop(stack_self_type *stackPtr, void** retNodeAddress) {
    if (!isEmpty(stackPtr)) {
        *retNodeAddress = stackPtr->elements[stackPtr->sp];
        stackPtr->sp--;
        return STACK_OK;
    }
    return STACK_EMPTY;
}


void* pop2(stack_self_type *stackPtr, int *errorCode) {
    *errorCode = STACK_EMPTY;
    if (!isEmpty(stackPtr)) {
        *errorCode = STACK_OK;
        void *retNode = stackPtr->elements[stackPtr->sp];
        stackPtr->sp--;
        return retNode;
    }
    return NULL;
}


// return 1 if x is contained in stack
int isExist(stack_self_type *stackPtr, void *key, int (*compareFunc)(void *elementNode, void *key)) {
    for (int i = 0; i <= stackPtr->sp; i++)
        if (compareFunc(stackPtr->elements[i], key)==0) 
            return 1;
    return 0;
}

