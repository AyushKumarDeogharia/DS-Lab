#include <stdio.h>

#define MAX 100

int main() {
    int source[MAX], temp[MAX], dest[MAX];
    int topS = -1, topT = -1, topD = -1;
    int n, x;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter stack elements (bottom to top): ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &source[++topS]);
    }

    while (topS != -1) {
        temp[++topT] = source[topS--];
    }

    while (topT != -1) {
        x = temp[topT--];

        source[++topS] = x;
        dest[++topD] = x;
    }

    printf("Source stack : ");
    for (int i = 0; i <= topS; i++) {
        printf("%d ", source[i]);
    }

    printf("\nDestination stack : ");
    for (int i = 0; i <= topD; i++) {
        printf("%d ", dest[i]);
    }

    return 0;
}
