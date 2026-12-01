#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *top = NULL;
void push(int value)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Overflow\n");
        return;
    }
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}
int pop()
{
    struct Node *temp;
    int value;
    if (top == NULL)
    {
        return -1;
    }
    temp = top;
    value = temp->data;
    top = top->next;
    free(temp);
    return value;
}
void display()
{
    struct Node *temp = top;
    printf("Top to bottom: ");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main()
{
    int n, i, value;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &value);
        push(value);
    }
    display();
    printf("Popped: ");
    while (top != NULL)
    {
        printf("%d ", pop());
    }
    return 0;
}

