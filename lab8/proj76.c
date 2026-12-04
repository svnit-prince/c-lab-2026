#include <stdio.h>

int main()
{
    char s[100], temp;
    int i, len = 0;

    printf("enter a string ");
    gets(s);

    while (s[len] != '\0')
        len++;

    for (i = 0; i < len / 2; i++)
    {
        temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }

    printf("reversed string = %s", s);
    return 0;
}
