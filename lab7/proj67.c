#include <stdio.h>

int maximum(int a[], int n)
{
    int i, max;

    max = a[0];
    for (i = 1; i < n; i++)
    {
        if (a[i] > max)
            max = a[i];
    }
    return max;
}

int main()
{
    int i, n, a[100];

    printf("enter size of array ");
    scanf("%d", &n);
    printf("enter array elements\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("maximum = %d", maximum(a, n));
    return 0;
}
