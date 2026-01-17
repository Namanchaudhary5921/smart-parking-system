#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bst.h"

typedef struct BST {
    char number[20];
    Vehicle *v;
    struct BST *left, *right;
} BST;

BST *root = NULL;

BST* insertNode(BST *node, char number[], Vehicle *v) {
    if (!node) {
        BST *n = (BST*)malloc(sizeof(BST));
        strcpy(n->number, number);
        n->v = v;
        n->left = n->right = NULL;
        return n;
    }
    if (strcmp(number, node->number) < 0)
        node->left = insertNode(node->left, number, v);
    else
        node->right = insertNode(node->right, number, v);
    return node;
}

void insertBST(char number[], Vehicle *v) {
    root = insertNode(root, number, v);
}

Vehicle* searchBST(char number[]) {
    BST *temp = root;
    while (temp) {
        int cmp = strcmp(number, temp->number);
        if (cmp == 0) return temp->v;
        if (cmp < 0) temp = temp->left;
        else temp = temp->right;
    }
    return NULL;
}

void searchVehicle(char number[]) {
    Vehicle *v = searchBST(number);
    if (!v)
        printf("Vehicle not found!\n");
    else
        printf("Found: Slot %d, Type %d\n", v->slot, v->type);
}
