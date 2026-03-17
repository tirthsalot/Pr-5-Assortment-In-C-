#include <stdio.h>

int main() {
    int a[10][10], i, j;
    int rows, cols;
    int row_num, col_num;
    int row_sum = 0, col_sum = 0;

    printf("Enter number of rows:\n ");
    scanf("%d", &rows);

    printf("Enter number of columns:\n ");
    scanf("%d", &cols);

    printf("Enter array elements:\n");
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter row number (0 to %d): ", rows - 1);
    scanf("%d", &row_num);

    printf("Enter column number (0 to %d): ", cols - 1);
    scanf("%d", &col_num);

    for(j = 0; j < cols; j++) {
        row_sum += a[row_num][j];
    }

    for(i = 0; i < rows; i++) {
        col_sum += a[i][col_num];
    }

    printf("Sum of row %d = %d\n", row_num, row_sum);
    printf("Sum of column %d = %d\n", col_num, col_sum);

    return 0;
}