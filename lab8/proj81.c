#include <stdio.h>

int main()
{
    char s[200];
    int i, lower = 0, upper = 0, digit = 0, special = 0;

    printf("enter a line of text ");
    gets(s);
    
    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            lower++;
        else if (s[i] >= 'A' && s[i] <= 'Z')
            upper++;
        else if (s[i] >= '0' && s[i] <= '9')
            digit++;
        else if (s[i] != ' ')
            special++;
    }

    printf("lower case letters = %d\n", lower);
    printf("upper case letters = %d\n", upper);
    printf("digits = %d\n", digit);
    printf("special symbols = %d", special);
    return 0;
}
