#include <stdio.h>
#include "../include/bst.h"

Bst_t* insert(Bst_t *root, Bst_t *Node, int (*compareFunc)(void *N_A, void *N_B)){
    if (root == NULL) {
        return Node;
    }
    if (compareFunc(root, Node) > 0) {
        root->left = insert(root->left, Node, compareFunc);
    } else {
        root->right = insert(root->right, Node, compareFunc);
    }
    return root;
}
Bst_t* search(Bst_t *root, Bst_t *Node, int (*compareFunc)(void *N_A, void *N_B)){
    if (root == NULL || compareFunc(Node, root) == 0) {
        return root;
    }
    if (compareFunc(root, Node) > 0) {
        return search(root->left, Node, compareFunc);
    } else {
        return search(root->right, Node, compareFunc);
    }
}
Bst_t* rightmost(Bst_t *root){
    while (root->right != NULL) {
        root = root->right;
    }
    return root;
}
static Bst_t* __parent(Bst_t *root, Bst_t *Node, int (*compareFunc)(void *N_A, void *N_B)){
    Bst_t *parent = NULL;
    Bst_t *current = root;
    while (current != NULL && compareFunc(Node, current) != 0) {
        parent = current;
        if (compareFunc(Node, current) < 0) {
            current = current->left;
        } else {
            current = current->right;
        }
    }
    return parent;
}
Bst_t *deleteNode(Bst_t *root, Bst_t *Node, int (*compareFunc)(void *N_A, void *N_B), void (*freeFunc)(void *N)){
    if (root == NULL) {
        return root;
    }
    if (compareFunc(Node, root) < 0) {
        root->left = deleteNode(root->left, Node, compareFunc, freeFunc);
    } else if (compareFunc(Node, root) > 0) {
        root->right = deleteNode(root->right, Node, compareFunc, freeFunc);
    } else {
        if (root->left == NULL) {
            Bst_t *temp = root->right;
            freeFunc(root);
            return temp;
        } else if (root->right == NULL) {
            Bst_t *temp = root->left;
            freeFunc(root);
            return temp;
        }
        Bst_t *del_Node = root;
        Bst_t *temp = rightmost(root->left);
        Bst_t *parent = __parent(root, temp, compareFunc);
        if (parent != NULL) {
            parent->right = temp->left;
            temp->left = root->left;
        }
        temp->right = root->right;
        freeFunc(del_Node);
        root = temp;
    }
    return root;
}
void inorder(Bst_t *root, void (*printFunc)(void *N)){
    if (root != NULL) {
        inorder(root->left, printFunc);
        printFunc(root);
        inorder(root->right, printFunc);
    }
}

void postorder(Bst_t *root, void (*printFunc)(void *N)){
    if (root != NULL) {
        postorder(root->left, printFunc);
        postorder(root->right, printFunc);
        printFunc(root);
    }
}