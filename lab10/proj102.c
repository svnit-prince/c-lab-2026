#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int chars = 0, words = 0, lines = 0;
    int inword = 0;

    fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        printf("file not found");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        chars++;
        if (ch == '\n')
            lines++;
        if (ch == ' ' || ch == '\n' || ch == '\t')
            inword = 0;
        else if (inword == 0)
        {
            inword = 1;
            words++;
        }
    }
    fclose(fp);

    printf("number of characters = %d\n", chars);
    printf("number of words = %d\n", words);
    printf("number of lines = %d", lines);
    return 0;
}
