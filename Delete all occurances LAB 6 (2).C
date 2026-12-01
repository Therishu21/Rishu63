#include <stdio.h>
#include <stdlib.h>
struct Node 
{
    int data;
    struct Node *next;
};
int deleteAll(struct Node **head, int key) 
{
    struct Node *temp;
    int count = 0;
    while (*head != NULL && (*head)->data == key) 
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);
        count++;
    }
    if (*head == NULL)
        return count;
        temp = *head;
     while (temp->next != NULL) 
	{
        if (temp->next->data == key) 
	   {
            struct Node *del = temp->next;
            temp->next = del->next;
            free(del);
            count++;
        } 
	   else 
	   {
            temp = temp->next;
        }
    }
            return count;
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
    int n, i, key, count;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) 
    {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        scanf("%d", &newNode->data);
        newNode->next = NULL;
        if (head == NULL)
            head = newNode;
        else
            temp->next = newNode;

        temp = newNode;
    }
     printf("Enter key to delete: ");
    scanf("%d", &key);
    count = deleteAll(&head, key);
    printf("Updated list: ");
    display(head);
    printf("Deleted nodes = %d\n", count);
    return 0;
}

