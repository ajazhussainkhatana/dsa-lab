#include <stdio.h>

void matrixMultiply(int a[][10], int b[][10], int r1, int c1, int c2)
{
    int i, j, k, sum;

    printf("Product:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            /* Start a fresh sum for row i of A and column j of B. */
            sum = 0;
            for (k = 0; k < c1; k++)
                sum = sum + a[i][k] * b[k][j];

            if (j > 0)
                printf(" ");
            printf("%d", sum);
        }
        printf("\n");
    }
}

int readMatrix(int a[][10], int rows, int cols)
{
    int i, j;

    printf("Enter the values by row:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);

            /* Keep sums and products within the range of int. */
            if (a[i][j] < -10000 || a[i][j] > 10000) {
                printf("Enter a value from -10000 to 10000.\n");
                return 0;
            }
        }
    }
    return 1;
}

int main()
{
    int a[10][10] = {{0}}, b[10][10] = {{0}};
    int r1 = 0, c1 = 0, r2 = 0, c2 = 0;

    printf("Rows and columns of A (1 to 10): ");
    scanf("%d %d", &r1, &c1);

    if (r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10) {
        printf("Use dimensions from 1 to 10.\n");
        return 0;
    }

    printf("Rows and columns of B (1 to 10): ");
    scanf("%d %d", &r2, &c2);

    if (r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) {
        printf("Use dimensions from 1 to 10.\n");
        return 0;
    }

    /* Each row of A must match a column of B in length. */
    if (c1 != r2) {
        printf("Cannot multiply. Columns of A must equal rows of B.\n");
        return 0;
    }

    if (!readMatrix(a, r1, c1) || !readMatrix(b, r2, c2))
        return 0;

    matrixMultiply(a, b, r1, c1, c2);
    return 0;
}
