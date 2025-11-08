#include<stdio.h>
#include"./include/bst.h"

int main(){
    Bst_t *root = NULL;

    // Insert values into the BST
    root = insert(root, 10);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 3);
    root = insert(root, 7);
    root = insert(root, 12);
    root = insert(root, 18);

    // Inorder traversal
    printf("Inorder Traversal: ");
    inorder(root);
    printf("\n");

    // Search for a value
    Bst_t *searchResult = search(root, 5);
    if (searchResult != NULL) {
        printf("Found: %d\n", searchResult->key);
    } else {
        printf("Not found\n");
    }

    // Delete a value
    root = deleteNode(root, 5);

    // Inorder traversal after deletion
    printf("Inorder Traversal after deletion: ");
    inorder(root);
    printf("\n");

    return 0;
}