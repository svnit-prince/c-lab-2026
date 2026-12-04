#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int i = 0;

    printf("enter a string ");
    gets(s1);
    while (s1[i] != '\0')
    {
        s2[i] = s1[i];
        i++;
    }
    s2[i] = '\0';

    printf("copied string = %s", s2);
    return 0;
}
