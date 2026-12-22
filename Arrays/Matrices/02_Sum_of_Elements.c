#include <stdio.h>

int sum2D(int a[][10], int rows, int cols)
{
    int i, j, sum = 0;

    /* Visit every column of every row exactly once. */
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            sum = sum + a[i][j];
    }

    return sum;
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
    int a[10][10] = {{0}};
    int r = 0, c = 0;

    printf("Rows and columns (1 to 10): ");
    scanf("%d %d", &r, &c);

    if (r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Use dimensions from 1 to 10.\n");
        return 0;
    }

    if (!readMatrix(a, r, c))
        return 0;

    printf("Sum of all elements = %d\n", sum2D(a, r, c));
    return 0;
}
