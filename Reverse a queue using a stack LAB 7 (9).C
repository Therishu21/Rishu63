#include <stdio.h>
#define MAX 100
int queue[MAX];
int stack[MAX];
int front = 0;
int rear = -1;
int top = -1;
void enqueue(int value)
{
    queue[++rear] = value;
}
int dequeue()
{
    return queue[front++];
}
void push(int value)
{
    stack[++top] = value;
}
int pop()
{
    return stack[top--];
}
int main()
{
    int n, i, value;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &value);
        enqueue(value);
    }
    while (front <= rear)
    {
        push(dequeue());
    }
    front = 0;
    rear = -1;
    while (top != -1)
    {
        enqueue(pop());
    }
    printf("Reversed Queue: ");

    while (front <= rear)
    {
        printf("%d ", dequeue());
    }
    return 0;
}

