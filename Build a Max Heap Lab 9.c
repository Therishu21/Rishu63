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
int main() 
{
    int a[] = {4,10,3,5,1};
    int n = 5;
    int i;
    int j;
    for(i = n/2-1; i >= 0; i--) {
        int old[5];
	   for(j = 0; j < n; j++)
            old[j] = a[j];
		  heapify(a, n, i);
            int changed = 0;
		   for( j = 0; j < n; j++) {
            if(old[j] != a[j])
                changed = 1;
        }

        if(changed) {
            for( j = 0; j < n; j++)
                printf("%d ", a[j]);

            printf("\n");
        }
    }

    return 0;
}
