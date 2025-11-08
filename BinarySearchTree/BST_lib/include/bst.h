#include<stdio.h>

#ifndef __BST__
#define __BST__

typedef struct sBstNode Bst_t;

struct sBstNode {
    Bst_t *left;
    Bst_t *right;    
};

static inline void initNode(Bst_t *node){
    node->left = NULL;
    node->right = NULL;
}

Bst_t* insert(Bst_t *root, Bst_t *Node, int (*compareFunc)(void *N_A, void *N_B));
Bst_t* search(Bst_t *root, Bst_t *Node, int (*compareFunc)(void *N_A, void *N_B));
Bst_t* rightmost(Bst_t *root);
static Bst_t* __parent(Bst_t *root, Bst_t *Node, int (*compareFunc)(void *N_A, void *N_B));
Bst_t *deleteNode(Bst_t *root, Bst_t *Node, int (*compareFunc)(void *N_A, void *N_B), void (*freeFunc)(void *N));
void inorder(Bst_t *root, void (*printFunc)(void *N));
void postorder(Bst_t *root, void (*printFunc)(void *N));
/* function prototypes in bst_int
Bst_t* insert(Bst_t *root, int key);
Bst_t* search(Bst_t *root, int key);
Bst_t *deleteNode(Bst_t *root, int key);
Bst_t* leftmost(Bst_t *root);
Bst_t* rightmost(Bst_t *root);
Bst_t* getPred(Bst_t * root, int target);
Bst_t* getSucc(Bst_t* root, int target);
void inorder(Bst_t *root); // LVR traversal
*/
#endif
