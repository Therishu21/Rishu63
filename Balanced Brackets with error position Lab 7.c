#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char str[MAX], stack[MAX];
    int indexStack[MAX];
    int top = -1;
    int i, error = -1;

    printf("Enter expression: ");
    scanf("%99s", str);

    for (i = 0; str[i] != '\0'; i++) {

        if (str[i] == '(' || str[i] == '[' || str[i] == '{') {
            stack[++top] = str[i];
            indexStack[top] = i;
        }

        else if (str[i] == ')' || str[i] == ']' || str[i] == '}') {

            if (top == -1) {
                error = i;
                break;
            }

            char open = stack[top];

            if ((str[i] == ')' && open != '(') ||
                (str[i] == ']' && open != '[') ||
                (str[i] == '}' && open != '{')) {
                error = i;
                break;
            }

            top--;
        }
    }

    if (error != -1) {
        printf("Error at index %d\n", error);
    }

    else if (top != -1) {
        printf("Error at index %d\n", indexStack[top]);
    }

    else {
        printf("Balanced\n");
    }

    return 0;
}

