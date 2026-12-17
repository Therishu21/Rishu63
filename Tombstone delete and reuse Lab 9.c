#include <stdio.h>
int main() {
    int a[] = {700,50,85,92,73,101,76};
    a[2] = -2;
    int index = 92 % 7;
    int count = 0;
    while(a[index] != 92) {
        index = (index + 1) % 7;
        count++;
    }
    count++;
    printf("92: Found (%d slots)\n", count);
    int key = 99;
    index = key % 7;
    while(a[index] != -1 && a[index] != -2) {
        index = (index + 1) % 7;
    }
    a[index] = key;
    printf("99 placed at index %d\n", index);
    return 0;
}
