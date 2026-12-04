#include <stdio.h>

void fib(int n)
{
    int a = 0, b = 1, c, i;

    for (i = 0; i < n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}

int main()
{
    printf("n=5\n");
    fib(5);
    printf("n=10\n");
    fib(10);
    printf("n=15\n");
    fib(15);
    return 0;
}
