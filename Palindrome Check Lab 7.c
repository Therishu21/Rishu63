#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char str[MAX], stack[MAX], queue[MAX];
    int top = -1, front = 0, rear = -1;
    int i, palindrome = 1;

    printf("Enter a word: ");
    scanf("%99s", str);

    int n = strlen(str);

    for (i = 0; i < n; i++) {
        stack[++top] = str[i];
        queue[++rear] = str[i];
    }

    for (i = 0; i < n; i++) {
        if (stack[top--] != queue[front++]) {
            palindrome = 0;
            break;
        }
    }

    if (palindrome)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    return 0;
}

