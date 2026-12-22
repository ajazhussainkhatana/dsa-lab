#include <stdio.h>

void transpose(int a[][10], int rows, int cols)
{
    int i, j;

    printf("Transpose:\n");
    /* Print one original column as each new row. */
    for (j = 0; j < cols; j++) {
        for (i = 0; i < rows; i++) {
            if (i > 0)
                printf(" ");
            printf("%d", a[i][j]);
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

    transpose(a, r, c);
    return 0;
}
