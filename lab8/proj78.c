#include <stdio.h>

int main()
{
    char s[100], ch;
    int i;

    printf("enter a string ");
    gets(s);
    printf("enter character to search ");
    scanf(" %c", &ch);

    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ch)
        {
            printf("'%c' is present in the string", ch);
            break;
        }
    }

    return 0;
}
