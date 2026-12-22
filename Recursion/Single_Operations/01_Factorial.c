/* Let older MinGW versions print long long values correctly. */
#define __USE_MINGW_ANSI_STDIO 1
#include <stdio.h>

long long factorial(int n)
{
    /* Both 0! and 1! equal 1. Stop the recursion here. */
    if (n <= 1)
        return 1;

    return n * factorial(n - 1);
}

int main()
{
    int n = -1;

    printf("Enter n (0 to 20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20)
        printf("Use a number from 0 to 20.\n");
    else
        printf("%d! = %lld\n", n, factorial(n));
    return 0;
}
