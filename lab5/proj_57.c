#include <stdio.h>
int main()
{
int i,a[10],b[10],temp;
printf("enter first array\n");
for(i=0 ;i<10 ;i++)
{
    scanf("%d",&a[i]);
}
printf("enter second array\n");
for(i=0 ;i<10 ;i++)
{
    scanf("%d",&b[i]);
}
for(i=0 ;i<10 ;i++)
{
    temp= a[i];
a[i]= b[i];
    b[i]= temp;
}
printf("first array after swap\n");
for(i=0 ;i<10 ;i++)
    printf("%d ",a[i]);
printf("\nsecond array after swap\n");
for(i=0 ;i<10 ;i++)
    printf("%d ",b[i]);
return 0;
}