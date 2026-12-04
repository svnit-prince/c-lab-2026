#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    char *p, *q;
    int len = 0;

    printf("enter a string ");
    gets(s1);

    p = s1;
    while (*p != '\0')
    {
        len++;
        p++;
    }

    p = s1 + len - 1;
    q = s2;
    while (p >= s1)
    {
        *q = *p;
        p--;
        q++;
    }
    *q = '\0';

    printf("reversed string = %s", s2);
    return 0;
}
