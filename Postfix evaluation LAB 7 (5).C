#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int stack[100];
int top = -1;
void push(int x)
{
    stack[++top] = x;
}
int pop()
{
    return stack[top--];
}
int main()
{
    char exp[100];
    char *token;
    int a, b, result;
    printf("Enter postfix expression: ");
    fgets(exp, sizeof(exp), stdin);
    token = strtok(exp, " \n");
    while (token != NULL)
    {
        if (strlen(token) == 1 &&
            (token[0] == '+' ||
             token[0] == '-' ||
             token[0] == '*' ||
             token[0] == '/'))
        {
            b = pop();
            a = pop();
            switch (token[0])
            {
                case '+':
                    result = a + b;
                    break;
                case '-':
                    result = a - b;
                    break;
                case '*':
                    result = a * b;
                    break;
                case '/':
                    result = a / b;
                    break;
     }
     push(result);
        }
        else
        {
            push(atoi(token));
        }
    token = strtok(NULL, " \n");
    }
    printf("Result = %d", pop());
    return 0;
}

