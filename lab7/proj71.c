#include <stdio.h>
int length(char s[])
{
    int i = 0;

    while (s[i] != '\0')
        i++;
    return i;
}

int main()
{
    char s[100];

    printf("enter a line of text ");
    gets(s);
    printf("length of string = %d", length(s));
    return 0;
}
