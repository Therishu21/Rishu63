#include <stdio.h>
#include <stdlib.h>
struct Node 
{
    int data;
    struct Node *next;
};
void nthFromEnd(struct Node *head, int n) 
{
    struct Node *fast = head;
    struct Node *slow = head;
    int i;
    for (i = 0; i < n; i++) 
    {
        if (fast == NULL) 
	   {
            printf("Invalid N\n");
            return;
        }
        fast = fast->next;
    }
      while (fast != NULL) 
    {
        slow = slow->next;
        fast = fast->next;
    }
      printf("%d\n", slow->data);
}
int main() 
{
    struct Node *head = NULL, *temp, *newNode;
    int n, i, value, pos;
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
    printf("Enter N: ");
    scanf("%d", &pos);
    printf("Nth node from end = ");
    nthFromEnd(head, pos);
    return 0;
}

