#include <stdio.h>
#include <stdlib.h>
struct Node 
{
    int data;
    struct Node *next;
};
    struct Node* addNumbers(struct Node *a, struct Node *b) 
{
    struct Node *result = NULL;
    struct Node *temp = NULL;
    struct Node *newNode;
    int carry = 0, sum;
    while (a != NULL || b != NULL || carry != 0) 
    {
        sum = carry;
     if (a != NULL) 
	   {
            sum += a->data;
            a = a->next;
        }
       if (b != NULL) 
	   {
            sum += b->data;
            b = b->next;
        }
        carry = sum / 10;
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = sum % 10;
        newNode->next = NULL;
        if (result == NULL)
            result = newNode;
        else
            temp->next = newNode;
        temp = newNode;
    }
    return result;
}
    struct Node* createList(int n) 
{
    struct Node *head = NULL, *temp = NULL, *newNode;
    int i, value;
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
     return head;
}
void display(struct Node *head) 
{
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}
int main() 
{
    struct Node *a, *b, *result;
    int n1, n2;
    printf("Enter number of digits in first list: ");
    scanf("%d", &n1);
    printf("Enter first number digits in reverse order: ");
    a = createList(n1);
    printf("Enter number of digits in second list: ");
    scanf("%d", &n2);
    printf("Enter second number digits in reverse order: ");
    b = createList(n2);
    result = addNumbers(a, b);
    printf("Sum list: ");
    display(result);
    return 0;
}

