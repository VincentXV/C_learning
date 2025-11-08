#ifndef __BST__
#define __BST__

typedef struct sBstNode Bst_t;

struct sBstNode {
    int key;
    Bst_t *left;
    Bst_t *right;    
};

Bst_t* createNode(int key);
Bst_t* insert(Bst_t *root, int key);
Bst_t* search(Bst_t *root, int key);
Bst_t *deleteNode(Bst_t *root, int key);
Bst_t* leftmost(Bst_t *root);
Bst_t* rightmost(Bst_t *root);
Bst_t* getPred(Bst_t * root, int target);
Bst_t* getSucc(Bst_t* root, int target);
void inorder(Bst_t *root); // LVR traversal
#endif
