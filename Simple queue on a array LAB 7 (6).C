#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1;
int rear = -1;
void enqueue(int value)
{
    if (rear == MAX - 1)
    {
        printf("Queue full\n");
    }
    else
    {
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = value;
    }
}
void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("Queue empty\n");
    }
    else
    {
        front++;
    }
}
int main()
{
    int i;
    for (i = 1; i <= 5; i++)
    {
        enqueue(i);
    }
    dequeue();
    enqueue(6);
    printf("Front = %d\n", front);
    printf("Rear = %d\n", rear);
    return 0;
}

