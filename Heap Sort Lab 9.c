#include <stdio.h>
void heapify(int a[], int n, int i) {
    int largest = i;
    int l = 2*i + 1;
    int r = 2*i + 2;

    if(l < n && a[l] > a[largest])
        largest = l;

    if(r < n && a[r] > a[largest])
        largest = r;

    if(largest != i) {
        int temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        heapify(a, n, largest);
    }
}

int main() {
    int a[] = {12,11,13,5,6,7};
    int n = 6;
    int i;
    for( i = n/2-1; i >= 0; i--)
        heapify(a, n, i);

    printf("Heap: ");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    for(i = n-1; i > 0; i--) {
        int temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        heapify(a, i, 0);
    }

    printf("\nSorted: ");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
