#include <stdio.h>
#include <string.h>

int main()
{
    char names[10][30], temp[30];
    int i, j, n;

    printf("how many names ");
    scanf("%d", &n);
    printf("enter %d names\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%s", names[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(names[j], names[j + 1]) > 0)
            {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }

    printf("names in alphabetical order\n");
    for (i = 0; i < n; i++)
        printf("%s\n", names[i]);
    return 0;
}
