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

int countLevel(struct Node* root, int level) {
    if (root == NULL)
        return 0;

    if (level == 1)
        return 1;

    return countLevel(root->left, level - 1) +
           countLevel(root->right, level - 1);
}

int height(struct Node* root) {
    if (root == NULL)
        return 0;

    int l = height(root->left);
    int r = height(root->right);

    return 1 + (l > r ? l : r);
}

int main() {
    struct Node* root = newNode(1);

    root->left = newNode(2);
    root->right = newNode(3);

    root->left->left = newNode(4);
    root->left->right = newNode(5);

    int h = height(root);
    int maxWidth = 0;
    int i;
    for ( i = 1; i <= h; i++) {
        int count = countLevel(root, i);

        printf("Level %d: %d\n", i, count);

        if (count > maxWidth)
            maxWidth = count;
    }

    printf("Max width = %d\n", maxWidth);

    return 0;
}

