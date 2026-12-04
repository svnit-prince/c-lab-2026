#include <stdio.h>

int main()
{
    char s[100], oldch, newch;
    int i;

    printf("enter a string ");
    gets(s);
    printf("enter character to replace ");
    scanf(" %c", &oldch);
    printf("enter new character ");
    scanf(" %c", &newch);

    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == oldch)
            s[i] = newch;
    }

    printf("string after replacing = %s", s);
    return 0;
}
