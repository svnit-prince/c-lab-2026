#include <stdio.h>

long fact(int n)
{
    int i;
    long f = 1;

    for (i = 1; i <= n; i++)
        f = f * i;
    return f;
}

long ncr(int n, int r)
{
    return fact(n) / (fact(r) * fact(n - r));
}

int main()
{
    int n, r;

    printf("enter n and r ");
    scanf("%d%d", &n, &r);
    printf("ncr = %ld", ncr(n, r));
    return 0;
}
