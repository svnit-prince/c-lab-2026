#include <stdio.h>
int main()
{
int i,sum=0, a[10]={1,2,3,4,5,6,7,8,9,10};
for(i=0 ;i<10 ;i++)
{
    printf("value stored in index %d is %d \n",i,a[i]);
sum= sum+ a[i];

}
printf("sum=%d",sum);
return 0;
}