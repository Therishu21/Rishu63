#include <stdio.h>
#define MAX 100

int stack[MAX], minStack[MAX];
int top = -1, minTop = -1;

void push(int x) {
    stack[++top] = x;

    if (minTop == -1 || x <= minStack[minTop]) {
        minStack[++minTop] = x;
    }
}

void pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return;
    }

    int x = stack[top--];

    if (x == minStack[minTop]) {
        minTop--;
    }
}

int getMin() {
    if (minTop == -1)
        return -1;

    return minStack[minTop];
}

int main() {
    push(5);
    push(3);
    push(7);

    printf("%d\n", getMin());

    pop();
    printf("%d\n", getMin());

    pop();
    printf("%d\n", getMin());

    return 0;
}

