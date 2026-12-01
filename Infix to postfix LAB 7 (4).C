#include <stdio.h>
#include <ctype.h>
char stack[100];
int top = -1;
int precedence(char c)
{
    if (c == '*' || c == '/')
        return 2;
	   if (c == '+' || c == '-')
        return 1;
	   return 0;
}
void push(char c)
{
    stack[++top] = c;
}
char pop()
{
    return stack[top--];
}
void printStack()
{
    int i;
    printf("Stack: ");
    for (i = 0; i <= top; i++)
    {
        printf("%c ", stack[i]);
    }
    printf("\n");
}
int main()
{
    char infix[100], postfix[100];
    int i, j = 0;
    char c;
    printf("Enter infix expression: ");
    scanf("%99s", infix);
    for (i = 0; infix[i] != '\0'; i++)
    {
        c = infix[i];
	   if (isalnum(c))
        {
            postfix[j++] = c;
        }
        else if (c == '(')
        {
            push(c);
        }
        else if (c == ')')
        {
            while (top != -1 && stack[top] != '(')
            {
                postfix[j++] = pop();
            }
                if (top != -1)
                pop();
        }
        else
        {
            while (top != -1 &&
                   stack[top] != '(' &&
                   precedence(stack[top]) >= precedence(c))
            {
                postfix[j++] = pop();
            }
            push(c);
            printStack();
        }
    }
    while (top != -1)
    {
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
    printf("Postfix: %s", postfix);
    return 0;
}

