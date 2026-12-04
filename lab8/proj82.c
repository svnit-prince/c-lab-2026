#include <stdio.h>

int main()
{
    char s[200];
    int i, chars = 0, words = 1;

    printf("enter a line of text ");
    gets(s);

    for (i = 0; s[i] != '\0'; i++)
    {
        chars++;
        if(s[i] == ' ')
            words++;
    }

    printf("total characters = %d\n", chars);
    printf("total words = %d", words);
    return 0;
}
