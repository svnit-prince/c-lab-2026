#include <stdio.h>

int main()
{
    char name[50];
    int i;

    printf("enter your name ");
    scanf("%s", name);

    printf("ascii codes of name\n");
    for (i = 0; name[i] != '\0'; i++)
        printf("%c = %d\n", name[i], name[i]);
    return 0;
}
