#include <stdio.h>
int main()
{
int i,a[10],pos=0,neg=0,zero=0;
printf("enter 10 numbers\n");
for(i=0 ;i<10 ;i++)
{
    scanf("%d",&a[i]);
}
for(i=0 ;i<10 ;i++)
{
if(a[i]>0)
    pos++;
else if(a[i]<0)
    neg++;
else
    zero++;
}
printf("positive=%d \n",pos);
printf("negative=%d \n",neg);
printf("zero=%d",zero);
return 0;
}