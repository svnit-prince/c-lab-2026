#include <stdio.h>

int main()
{
    char s[100];
    int i;

    printf("enter a string in lower case ");
    gets(s);
    
    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32;
    }

    printf("upper case string = %s", s);
    return 0;
}
