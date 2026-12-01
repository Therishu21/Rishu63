#include <stdio.h>
#include <stdlib.h>
struct Node 
{
    int data;
    struct Node *next;
};
void splitList(struct Node *head,struct Node **first,struct Node **second) 
{
    struct Node *slow = head;
    struct Node *fast = head;
    if (head == NULL || head->next == NULL) 
    {
        *first = head;
        *second = NULL;
        return;
    }
           while (fast->next != NULL &&
           fast->next->next != NULL) 
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    *first = head;
    *second = slow->next;
    slow->next = NULL;
}
void display(struct Node *head) 
{
    while (head != NULL) 
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}
    int main() 
{
    struct Node *head = NULL, *temp, *newNode;
    struct Node *first, *second;
    int n, i, value;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &value);
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = value;
        newNode->next = NULL;
	   if (head == NULL)
            head = newNode;
        else
            temp->next = newNode;
        temp = newNode;
    }
    splitList(head, &first, &second);
    printf("First list: ");
    display(first);
    printf("Second list: ");
    display(second);
    return 0;
}

