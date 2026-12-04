#include <stdio.h>
int main()
{
int i,n,a[100],max,second,found=0;
printf("how many numbers ");
scanf("%d",&n);
printf("enter %d numbers\n",n);
for(i=0 ;i<n ;i++)
{
    scanf("%d",&a[i]);
}
max=a[0];
for(i=1 ;i<n ;i++)
{
    if(a[i]>max)
    max= a[i];
}
for(i=0 ;i<n ;i++)
{
if(a[i]!=max)
{
    if(found==0 || a[i]>second)
    {
    second= a[i];
    found=1;
    }
}
}
printf("max=%d \n",max);
if(found==1)
    printf("second max=%d",second);
else
    printf("no second max");
return 0;
}