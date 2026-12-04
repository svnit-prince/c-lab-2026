#include <stdio.h>

int main()
{
    int i, j, a[3][3], max, min;

    printf("enter 9 elements of matrix\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    }

    max = a[0][0];
    min = a[0][0];
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (a[i][j] > max)
                max = a[i][j];
            if (a[i][j] < min)
                min = a[i][j];
        }
    }

    printf("maximum = %d\n", max);
    printf("minimum = %d", min);
    return 0;
}
