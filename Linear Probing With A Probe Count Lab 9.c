#include <stdio.h>
int main() 
{
    int a[7] = {-1,-1,-1,-1,-1,-1,-1};
    int keys[] = {50,700,76,85,92,73,101};
    int i;
    for(i = 0; i < 7; i++) {
        int index = keys[i] % 7;
        int count = 0;
        while(a[index] != -1) {
            index = (index + 1) % 7;
            count++;
        }
        a[index] = keys[i];
        count++;
        printf("%d ", count);
    }
    printf("\nTable:\n");
    for(i = 0; i < 7; i++) {
        printf("[%d] %d\n", i, a[i]);
    }
    return 0;
}
