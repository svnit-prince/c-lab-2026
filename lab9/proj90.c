#include <stdio.h>

int main()
{
    char s[100];
    char *p;
    int total = 0, spaces = 0;

    printf("enter a string ");
    gets(s);

    p = s;
    while (*p != '\0')
    {
        total++;
        if (*p == ' ')
            spaces++;
        p++;
    }

    printf("length including spaces = %d\n", total);
    printf("length excluding spaces = %d", total - spaces);
    return 0;
}
