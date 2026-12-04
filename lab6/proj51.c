#include <stdio.h>

int main()
{
    int i, n, a[100], temp;

    printf("how many numbers ");
    scanf("%d", &n);
    printf("enter %d numbers\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("array before reverse\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    for (i = 0; i < n / 2; i++)
    {
        temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
    }

    printf("\nreversed array\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
