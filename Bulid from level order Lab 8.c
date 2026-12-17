#include <stdio.h>
#include <stdlib.h>
#define MAX 100

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int x) {
    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = x;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* buildTree(int a[], int n) {
    if (n == 0 || a[0] == -1)
        return NULL;

    struct Node* root = createNode(a[0]);
    struct Node* q[MAX];

    int front = 0, rear = 0, i = 1;
    q[rear++] = root;

    while (front < rear && i < n) {
        struct Node* temp = q[front++];

        if (i < n && a[i] != -1) {
            temp->left = createNode(a[i]);
            q[rear++] = temp->left;
        }
        i++;

        if (i < n && a[i] != -1) {
            temp->right = createNode(a[i]);
            q[rear++] = temp->right;
        }
        i++;
    }

    return root;
}

void levelOrder(struct Node* root) {
    struct Node* q[MAX];
    int front = 0, rear = 0, sum = 0;

    if (root == NULL)
        return;

    q[rear++] = root;

    while (front < rear) {
        struct Node* temp = q[front++];

        printf("%d ", temp->data);
        sum += temp->data;

        if (temp->left)
            q[rear++] = temp->left;

        if (temp->right)
            q[rear++] = temp->right;
    }

    printf("\nSum = %d\n", sum);
}

int main() {
    int a[MAX], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    struct Node* root = buildTree(a, n);

    printf("Level order: ");
    levelOrder(root);

    return 0;
}

