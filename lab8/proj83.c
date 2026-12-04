#include <stdio.h>

int main()
{
    char s[100], temp;
    int i, j, len = 0;

    printf("enter a string ");
    scanf("%s", s);

    while (s[len] != '\0')
        len++;
printf("%d",len );
    for (i = 0; i < len - 1; i++)
    {
        for (j = 0; j < len - 1 - i; j++)
        {
            if (s[j] > s[j + 1])
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("sorted string = %s", s);
    return 0;
}
