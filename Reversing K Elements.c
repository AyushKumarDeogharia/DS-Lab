
#include <stdio.h>

#define MAX 100

int main() {
    int queue[MAX], stack[MAX];
    int n, k;
    int front = 0, rear, top = -1;

    printf("Enter queue size: ");
    scanf("%d", &n);

    printf("Enter queue elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &queue[i]);
    }

    rear = n - 1;

    printf("Enter K: ");
    scanf("%d", &k);

    if (k < 0 || k > n) {
        printf("Invalid value of K.\n");
        return 0;
    }

    for (int i = 0; i < k; i++) {
        stack[++top] = queue[front++];
    }

    while (top != -1) {
        queue[++rear] = stack[top--];
    }

    // moving from front to rear
    for (int i = 0; i < n - k; i++) {
        queue[++rear] = queue[front++];
    }

    printf("Queue after reversing first K elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }

    return 0;
}
