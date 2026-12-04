#include <stdio.h>

int prime(int x)
{
    int i;

    if (x < 2)
        return 0;
    for (i = 2; i <= x / 2; i++)
    {
        if (x % i == 0)
            return 0;
    }
    return 1;
}

int main()
{
    int n;

    printf("enter a number ");
    scanf("%d", &n);
    if (prime(n) == 1)
        printf("prime number");
    else
        printf("not prime number");
    return 0;
}
