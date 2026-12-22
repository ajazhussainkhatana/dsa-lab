/* Let older MinGW versions print long long values correctly. */
#define __USE_MINGW_ANSI_STDIO 1
#include <stdio.h>

long long gcd(long long a, long long b)
{
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;

    /* When the remainder reaches zero, a is the GCD. */
    if (b == 0)
        return a;

    return gcd(b, a % b);
}

int main()
{
    int a = 0, b = 0;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a == 0 && b == 0)
        printf("GCD is undefined for two zeros.\n");
    else
        printf("GCD = %lld\n", gcd(a, b));
    return 0;
}
