#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = 0;
int rear = -1;
int count = 0;
void enqueue(int value)
{
    if (count == MAX)
    {
        printf("Queue full\n");
        return;
    }
    rear = (rear + 1) % MAX;
    queue[rear] = value;
    count++;
}
void dequeue()
{
    if (count == 0)
    {
        printf("Queue empty\n");
        return;
    }
    front = (front + 1) % MAX;
    count--;
}
void display()
{
    int i, index;
    for (i = 0; i < count; i++)
    {
        index = (front + i) % MAX;
        printf("%d ", queue[index]);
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
    dequeue();
    enqueue(6);
    enqueue(7);
    printf("Circular Queue: ");
    display();
    return 0;
}

