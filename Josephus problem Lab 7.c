#include <stdio.h>
#define MAX 100
int queue[MAX];
int front = 0, rear = -1, count = 0;

void enqueue(int x) {
    rear = (rear + 1) % MAX;
    queue[rear] = x;
    count++;
}

int dequeue() {
    int x = queue[front];
    front = (front + 1) % MAX;
    count--;
    return x;
}

int main() {
    int n, k, i;

    printf("Enter number of people: ");
    scanf("%d", &n);

    printf("Enter step k: ");
    scanf("%d", &k);

    if (n < 1 || n > MAX || k < 1) {
        printf("Invalid input\n");
        return 0;
    }

    for (i = 1; i <= n; i++) {
        enqueue(i);
    }

    while (count > 1) {
        for (i = 1; i < k; i++) {
            enqueue(dequeue());
        }

        dequeue();
    }

    printf("Survivor = %d\n", queue[front]);

    return 0;
}

