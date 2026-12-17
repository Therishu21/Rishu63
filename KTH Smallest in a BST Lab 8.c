#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

int count = 0, k, found = 0;

struct Node* insert(struct Node* root, int x) {
    if (root == NULL) {
        struct Node* n = malloc(sizeof(struct Node));
        n->data = x;
        n->left = n->right = NULL;
        return n;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

void kthSmallest(struct Node* root) {
    if (root == NULL || found)
        return;

    kthSmallest(root->left);

    if (found)
        return;

    count++;

    if (count == k) {
        printf("%dth smallest = %d\n", k, root->data);
        found = 1;
        return;
    }

    kthSmallest(root->right);
}

int main() {
    struct Node* root = NULL;
    int a[] = {50, 30, 70, 20, 40, 60, 80};
    int n = 7;
    int i;
    for ( i = 0; i < n; i++)
        root = insert(root, a[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    if (k < 1 || k > n) {
        printf("Invalid k\n");
        return 0;
    }

    kthSmallest(root);

    return 0;
}

