#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the array's size:\n ");
    scanf("%d", &n);

    int ar[n];

    printf("Enter array's elements:\n");
    for(i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &ar[i]);
    }

    printf("\nNegative elements from an Array:\n ");
    for(i = 0; i < n; i++) {
        if(ar[i] < 0) {
            printf("%d ", ar[i]);
        }
    }

    return 0;
}