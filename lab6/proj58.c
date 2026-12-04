#include <stdio.h>

int main()
{
    int i, n, a[100], key, found = 0;

    printf("how many numbers ");
    scanf("%d", &n);
    printf("enter %d numbers\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("enter number to search ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            found = 1;
            break;
        }
    }

    if (found == 1)
        printf("%d found at position %d", key, i + 1);
    else
        printf("%d not found", key);
    return 0;
}
