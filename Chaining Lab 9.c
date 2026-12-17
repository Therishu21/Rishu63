#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
int main() 
{
    struct Node *table[7] = {NULL};
    int keys[] = {50,700,76,85,92,73,101};
    int i;
    for(i = 0; i < 7; i++) {
        int index = keys[i] % 7;
	   struct Node *newNode =
            (struct Node*)malloc(sizeof(struct Node));
		  newNode->data = keys[i];
        newNode->next = table[index];
        table[index] = newNode;
    }
    int longest = 0;
    for(i = 0; i < 7; i++) 
    {
        int length = 0;
	   printf("[%d]: ", i);
	   struct Node *temp = table[i];
	   while(temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
            length++;
        }
	   if(length > longest)
            longest = length;
		  printf("\n");
    }
    printf("Longest chain = %d\n", longest);
    return 0;
}
