#include <stdio.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main()
{
    int x, y;

    printf("enter two numbers ");
    scanf("%d %d", &x, &y);

    printf("biggest number = %d", MAX(x, y));
    return 0;
}
