#include <stdio.h>

int main()
{
    char s1[200], s2[100];
    int i = 0, j = 0;

    printf("enter first string ");
    //scanf("%s", s1);
    gets(s1);
    printf("enter second string ");
    //scanf("%s", s2);
    gets(s2);

    while (s1[i] != '\0')
        i++;

    while (s2[j] != '\0')
    {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';

    printf("concatenated string = %s", s1);
    return 0;
}
