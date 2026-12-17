#include <stdio.h>
int main() {
    int a[] = {50, 700, 76, 85, 92, 73, 101};
    int i;
    for(i = 0; i < 7; i++)
    {
        printf("%d ", a[i] % 7);
    }
    return 0;
}
