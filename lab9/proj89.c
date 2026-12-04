#include <stdio.h>

int main()
{
    int a[50], b[50], n, i;
    int *p, *q;

    printf("enter number of elements ");
    scanf("%d", &n);

    printf("enter %d elements ", n);
    p = a;
    for (i = 0; i < n; i++)
    {
        scanf("%d", p);
        p++;
    }

    p = a;
    q = b + n - 1;
    for (i = 0; i < n; i++)
    {
        *q = *p;
        p++;
        q--;
    }

    printf("second array in opposite order = ");
    q = b;
    for (i = 0; i < n; i++)
    {
        printf("%d ", *q);
        q++;
    }
    return 0;
}
