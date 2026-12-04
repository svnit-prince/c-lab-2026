#include <stdio.h>

int main()
{
    int a[50], n, i, big;
    int *p;

    printf("enter number of integers ");
    scanf("%d", &n);

    printf("enter %d integers ", n);
    p = a;
    for (i = 0; i < n; i++)
    {
        scanf("%d", p);
        p++;
    }

    p = a;
    big = *p;
    for (i = 0; i < n; i++)
    {
        if (*p > big)
            big = *p;
        p++;
    }

    printf("biggest number = %d", big);
    return 0;
}
