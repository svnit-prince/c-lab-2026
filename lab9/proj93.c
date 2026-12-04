#include <stdio.h>

int main()
{
    char s[100];
    char *p;
    int words = 0;

    printf("enter a string ");
    gets(s);

    p = s;
    while (*p != '\0')
    {
        if (*p != ' ' && (*(p + 1) == ' ' || *(p + 1) == '\0'))
            words++;
        p++;
    }

    printf("number of words = %d", words);
    return 0;
}
