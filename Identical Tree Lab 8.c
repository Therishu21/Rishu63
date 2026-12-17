#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* buildTree() {
    int x;
    scanf("%d", &x);

    if (x == -1)
        return NULL;

    struct Node* root = malloc(sizeof(struct Node));

    root->data = x;
    root->left = buildTree();
    root->right = buildTree();

    return root;
}

int identical(struct Node* a, struct Node* b) {
    if (a == NULL && b == NULL)
        return 1;

    if (a == NULL || b == NULL)
        return 0;

    return (a->data == b->data &&
            identical(a->left, b->left) &&
            identical(a->right, b->right));
}

int main() {
    struct Node *root1, *root2;

    printf("Enter first tree preorder: ");
    root1 = buildTree();

    printf("Enter second tree preorder: ");
    root2 = buildTree();

    if (identical(root1, root2))
        printf("Identical\n");
    else
        printf("Not identical\n");

    return 0;
}

