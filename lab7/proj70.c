#include <stdio.h>

void vowel(char ch)
{
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        printf("it is a vowel");
    else
        printf("it is not a vowel");
}

int main()
{
    char ch;

    printf("enter a character ");
    scanf("%c", &ch);
    vowel(ch);
    return 0;
}
