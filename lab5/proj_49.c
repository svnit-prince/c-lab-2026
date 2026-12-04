#include<stdio.h>
int main()
{
    int i, j,k;
    for(i = 1; i < 6; i++)
    { printf("\n");
        for(j = 1; j <= i ; j++)
        if(j==i)  
            printf("1");
        else
        printf("0");
       
         for(k=5; k>i; k--)
           printf("0");

       
    
    
    }
    return 0;
}