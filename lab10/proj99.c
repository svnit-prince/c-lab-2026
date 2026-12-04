#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int count = 0;

    fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        printf("file not found");
        return 0;
    }

    printf("contents of the file\n");
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
            count++;
    }
    fclose(fp);

    printf("\nnumber of vowels in the file = %d", count);
    return 0;
}
