#include <stdio.h>

int main()
{
    int i, n, a[100], key, count = 0;

    printf("how many numbers ");
    scanf("%d", &n);
    printf("enter %d numbers\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("enter element to count ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
            count++;
    }

    printf("%d occurs %d times", key, count);
    return 0;
}
