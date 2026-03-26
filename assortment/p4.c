#include <stdio.h>

int main() {
    int a[10][10];
    int i, j, rows, cols;
    int row, col;
    int rowSum = 0, colSum = 0;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("Enter elements of the 2D array:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter row number to find sum (0 to %d): ", rows - 1);
    scanf("%d", &row);

    printf("Enter column number to find sum (0 to %d): ", cols - 1);
    scanf("%d", &col);

    // Calculate row sum
    for (j = 0; j < cols; j++) {
        rowSum = rowSum + a[row][j];
    }

    // Calculate column sum
    for (i = 0; i < rows; i++) {
        colSum = colSum + a[i][col];
    }

    printf("Sum of elements of row %d = %d\n", row, rowSum);
    printf("Sum of elements of column %d = %d", col, colSum);

    return 0;
}

