#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int i = 0;

    printf("enter first string ");
    gets(s1);
    printf("enter second string ");
    gets(s2);

    while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
        i++;

    if (s1[i] == '\0' && s2[i] == '\0')
        printf("strings are equal");
    else
        printf("strings are not equal");
    return 0;
}
