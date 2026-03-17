#include <stdio.h>

int main() {
    int rows, cols, i, j;

    printf("Enter the array's row size:\n ");
    scanf("%d", &rows);

    printf("Enter the array's column size:\n ");
    scanf("%d", &cols);

    int ar[rows][cols];

    printf("Enter array's elements:\n");
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &ar[i][j]);
        }
    }

    int max = ar[0][0];

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            if(ar[i][j] > max) {
                max = ar[i][j];
            }
        }
    }

    printf("\nThe largest element is: %d\n", max);

    return 0;
}