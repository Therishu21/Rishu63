#include <stdio.h>
#define MAX 5
int stack[MAX];
int top = -1;
void push(int value)
{
    if (top == MAX - 1)
    {
        printf("Overflow\n");
    }
    else
    {
        top++;
        stack[top] = value;
    }
}
int pop()
{
    if (top == -1)
    {
        return -1;
    }
    return stack[top--];
}
int main()
{
    int n, i, value;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &value);
        push(value);
    }
    printf("Popped values: ");
    while (top != -1)
    {
        printf("%d ", pop());
    }
    return 0;
}

