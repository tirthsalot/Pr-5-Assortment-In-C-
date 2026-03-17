#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter the array's row & column size:\n ");
    scanf("%d", &n);

    int ar[n][n];

    printf("Enter array's elements:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &ar[i][j]);
        }
    }

    printf("\nThe transpose matrix of an array:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%d ", ar[j][i]); 
        }
        printf("\n");
    }

    return 0;
}