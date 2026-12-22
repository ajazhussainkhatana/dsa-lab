#include <stdio.h>

int ackermann(int m, int n)
{
    if (m == 0)
        return n + 1;

    if (n == 0)
        return ackermann(m - 1, 1);

    /* The inner call supplies the next value of n. */
    return ackermann(m - 1, ackermann(m, n - 1));
}

int main()
{
    int a = 0, b = 0;

    printf("Enter m (0 to 3) and n (0 to 4): ");
    scanf("%d %d", &a, &b);

    if (a < 0 || a > 3 || b < 0 || b > 4)
        printf("Use m from 0 to 3 and n from 0 to 4.\n");
    else
        printf("A(%d, %d) = %d\n", a, b, ackermann(a, b));
    return 0;
}
