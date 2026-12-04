#include <stdio.h>

int main()
{
    char s[100];
    int i, count = 0;

    printf("enter a string ");
    gets(s);

    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' ||
            s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U')
            count++;
    }

    printf("number of vowels = %d", count);
    return 0;
}
