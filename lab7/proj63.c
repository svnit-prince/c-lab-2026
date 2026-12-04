#include <stdio.h>

void exchange(int *p, int *q)
{
    int temp;

    temp = *p;
    *p = *q;
    *q = temp;
}

int main()
{
    int x, y;

    printf("enter x and y ");
    scanf("%d%d", &x, &y);
    exchange(&x, &y);
    printf("after exchange x=%d y=%d", x, y);
    return 0;
}
