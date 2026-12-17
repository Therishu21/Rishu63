#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* newNode(int x) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = x;
    n->left = n->right = NULL;
    return n;
}

int minDepth(struct Node* root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL)
        return 1 + minDepth(root->right);

    if (root->right == NULL)
        return 1 + minDepth(root->left);

    int l = minDepth(root->left);
    int r = minDepth(root->right);

    return 1 + (l < r ? l : r);
}

int maxDepth(struct Node* root) {
    if (root == NULL)
        return 0;

    int l = maxDepth(root->left);
    int r = maxDepth(root->right);

    return 1 + (l > r ? l : r);
}

int main() {
    struct Node* root = newNode(1);

    root->left = newNode(2);
    root->right = newNode(3);

    root->left->left = newNode(4);
    root->left->right = newNode(5);

    printf("Min depth = %d\n", minDepth(root));
    printf("Max depth = %d\n", maxDepth(root));

    return 0;
}

