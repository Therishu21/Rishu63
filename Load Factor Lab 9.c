#include <stdio.h>
int main() 
{
    int n = 10, size = 7;
    float alpha = (float)n / size;
    printf("Chaining: alpha = %.2f, all 10 stored\n", alpha);
    printf("Probing: alpha = %.2f, cannot store 10 keys\n",alpha);
    return 0;
}
