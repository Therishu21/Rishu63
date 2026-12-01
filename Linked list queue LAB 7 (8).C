#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *front = NULL;
struct Node *rear = NULL;
void enqueue(int value)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Overflow\n");
        return;
    }
    newNode->data = value;
    newNode->next = NULL;
    if (rear == NULL)
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
}
int dequeue()
{
    struct Node *temp;
    int value;
    if (front == NULL)
        return -1;
    temp = front;
    value = temp->data;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    free(temp);
    return value;
}
void display()
{
    struct Node *temp = front;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
        printf("NULL\n");
}
int main()
{
    int value;
    enqueue(10);
    enqueue(20);
    enqueue(30);
    value = dequeue();
    printf("Removed: %d\n", value);
    printf("Remaining Queue: ");
    display();
    return 0;
}

