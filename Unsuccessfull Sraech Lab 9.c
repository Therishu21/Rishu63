#include <stdio.h>
int main() 
{
    int a[] = {700,50,85,92,73,101,76};
    int keys[] = {92,99};
    int i;
    int j;
    for( i = 0; i < 2; i++) {
        int index = keys[i] % 7;
        int count = 0;
        int found = 0;
    for(j = 0; j < 7; j++) {
            count++;
		  if(a[index] == keys[i]) {
                found = 1;
                break;
            }
		  index = (index + 1) % 7;
        }
	   if(found)
            printf("%d: Found (%d slots)\n", keys[i], count);
        else
            printf("%d: Not found (%d slots)\n", keys[i], count);
    }
    return 0;
}
