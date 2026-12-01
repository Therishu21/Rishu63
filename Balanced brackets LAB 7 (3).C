#include <stdio.h>
#define MAX 100
char stack[MAX];
int top = -1;
int isBalanced(char exp[])
{
    int i;
    char c, x;
    for (i = 0; exp[i] != '\0'; i++)
    {
        c = exp[i];
	if (c == '(' || c == '[' || c == '{')
        {
            stack[++top] = c;
        }
        else if (c == ')' || c == ']' || c == '}')
        {
            if (top == -1)
                return 0;
			 x = stack[top--];
		  if ((c == ')' && x != '(') ||
                (c == ']' && x != '[') ||
                (c == '}' && x != '{'))
            {
                return 0;
            }
        }
    }
    return top == -1;
}
int main()
{
    char exp[MAX];
    printf("Enter expression: ");
    scanf("%99s", exp);
    if (isBalanced(exp))
        printf("Balanced");
    else
        printf("Not balanced");
	   return 0;
}

