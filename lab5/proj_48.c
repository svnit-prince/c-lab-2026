#include<stdio.h>
int main()
{
    int i, j,k=64;
    for(i = 1; i < 6; i++)
    {
        k=k+1;
       printf("\n");
        for(j = 65; j < i + 65; j++)
        {
            
            printf("%c", k);
             
        
    }
}
    return 0;
}