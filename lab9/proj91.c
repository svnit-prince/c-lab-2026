#include <stdio.h>

int main()
{
    int n, sq, cube;
    int *p;

    printf("enter a number ");
    scanf("%d", &n);

    p = &n;
    sq = (*p) * (*p);
    cube = (*p) * (*p) * (*p);

    printf("square = %d\n", sq);
    printf("cube = %d", cube);
    return 0;
}
