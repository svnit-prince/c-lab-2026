#include<stdio.h>
int main()
{
    int i, j;
    for(i = 1; i < 6; i++)
    {
        for(j = 65; j < i + 65; j++)
            printf("%c", j);
        printf("\n");
    }
    return 0;
}