#include <stdio.h>
#include <string.h>

int main()
{
    char s1[200], s2[100], s3[100], temp;
    int i, len;

    printf("enter first string ");
    gets(s1);
    printf("enter second string ");
    gets(s2);

    printf("length of first string = %d\n", (int)strlen(s1));

    if (strcmp(s1, s2) == 0)
        printf("both strings are equal\n");
    else
        printf("both strings are not equal\n");

    strcpy(s3, s1);
    printf("copy of first string = %s\n", s3);

    len = strlen(s3);
    for (i = 0; i < len / 2; i++)
    {
        temp = s3[i];
        s3[i] = s3[len - 1 - i];
        s3[len - 1 - i] = temp;
    }
    printf("reverse of first string = %s\n", s3);

    strcat(s1, s2);
    printf("after concatenation = %s", s1);
    return 0;
}
