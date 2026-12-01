#include <stdio.h>
#include <stdlib.h>
struct Node 
{
    int data;
    struct Node *next;
};
int isPalindrome(struct Node *head) 
{
    struct Node *slow = head;
    struct Node *fast = head;
    struct Node *prev = NULL;
    struct Node *nextNode;
    struct Node *second;
    if (head == NULL || head->next == NULL)
        return 1;
    while (fast != NULL && fast->next != NULL) 
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    if (fast != NULL)
        slow = slow->next;
    second = slow;
    while (second != NULL) 
    {
        nextNode = second->next;
        second->next = prev;
        prev = second;
        second = nextNode;
    }
    second = prev;
    struct Node *first = head;
    int result = 1;
    while (second != NULL) 
    {
        if (first->data != second->data) 
	   {
            result = 0;
            break;
        }
        first = first->next;
        second = second->next;
    }
    return result;
}
int main() 
{
    struct Node *head = NULL, *temp, *newNode;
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
    if (isPalindrome(head))
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");
     return 0;
}

