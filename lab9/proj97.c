#include <stdio.h>

int main()
{
    char s[100];
    char *p;
    int count = 0;

    printf("enter a string ");
    gets(s);

    p = s;
    while (*p != '\0')
    {
        if (*p == 'a' || *p == 'e' || *p == 'i' || *p == 'o' || *p == 'u' ||
            *p == 'A' || *p == 'E' || *p == 'I' || *p == 'O' || *p == 'U')
            count++;
        p++;
    }

    printf("number of vowels = %d", count);
    return 0;
}
