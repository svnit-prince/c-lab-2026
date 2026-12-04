#include<stdio.h>
int main()
{
    int i, j,k,l;
    for(i = 1; i < 5; i++)
    {    printf("\n");
        for(k=5 ; k>i ;k--)
        printf(" ");
        for(j = 1; j <= i ; j++)
            printf("%d", j);
        for(l=i-1 ; l>0 ;l--)
         printf("%d",l);
        }
    return 0;
}