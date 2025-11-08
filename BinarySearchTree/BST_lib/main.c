#include<stdio.h>
#include<stdlib.h>
#include"./include/bst.h"

typedef struct MyBstNode {
    Bst_t node;
    int key;
} MyBst_t;

MyBst_t * createNode(int key) {
    MyBst_t *newNode = (MyBst_t *) malloc(sizeof(MyBst_t));
    newNode->key = key;
    initNode(&newNode->node);
    return newNode;
}

int compareBST(void *N_A, void *N_B){
    MyBst_t *nodeA = (MyBst_t *) N_A;
    MyBst_t *nodeB = (MyBst_t *) N_B;
    return (nodeA->key - nodeB->key);
}

void printNode(void *N){
    MyBst_t *node = (MyBst_t *)N;
    printf("%d ", node->key);
}

void freeNode(void *N){
    MyBst_t *node = (MyBst_t *)N;
    free(node);
}


int main(){
    MyBst_t *root = NULL;

    // Insert values into the BST
    int values_to_insert[] = {50, 30, 20, 40, 70, 60, 80};
    for (int i = 0; i < 7; i++) {
        MyBst_t *newNode = createNode(values_to_insert[i]);
        root = (MyBst_t *)insert((Bst_t *)root, (Bst_t *)newNode, compareBST);
    }

    // Inorder traversal
    printf("Inorder traversal of the BST: ");
    inorder((Bst_t *)root, printNode);
    printf("\nPostorder traversal of the BST: ");
    postorder((Bst_t *)root, printNode);
    printf("\n");

    // Search for a value
    // Test for found case
    int search_key = 40;
    MyBst_t searchNode;
    searchNode.key = search_key;
    MyBst_t *foundNode = (MyBst_t *)search((Bst_t *)root, (Bst_t *)&searchNode, compareBST);
    if (foundNode != NULL) {
        printf("Found node with key %d\n", ((MyBst_t *)foundNode)->key);
    } else {
        printf("Node with key %d not found\n", search_key);
    }
    // Test for not found case
    search_key = 90;
    searchNode.key = search_key;
    foundNode = (MyBst_t *)search((Bst_t *)root, (Bst_t *)&searchNode, compareBST);
    if (foundNode != NULL) {
        printf("Found node with key %d\n", ((MyBst_t *)foundNode)->key);
    } else {
        printf("Node with key %d not found\n", search_key);
    }

    // Delete a value
    int delete_key = 50;
    MyBst_t del_Node;
    del_Node.key = delete_key;
    root = (MyBst_t *)deleteNode((Bst_t *)root, (Bst_t *)&del_Node, compareBST, freeNode);

    // Inorder traversal after deletion
    printf("Inorder traversal after deleting %d: ", delete_key);
    inorder((Bst_t *)root, printNode);
    printf("\nPostorder traversal of the BST: ");
    postorder((Bst_t *)root, printNode);
    printf("\n");

    return 0;
}