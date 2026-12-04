#include <stdio.h>

struct employee
{
    int empno;
    char name[30];
    float basic;
};

int main()
{
    struct employee employ[50];
    struct employee *ptr;
    int n, i;

    printf("enter number of employees ");
    scanf("%d", &n);

    ptr = employ;
    for (i = 0; i < n; i++)
    {
        printf("enter employee number, name and basic pay ");
        scanf("%d %s %f", &ptr->empno, ptr->name, &ptr->basic);
        ptr++;
    }

    printf("\nEMPNO\tNAME\t\tBASIC PAY\n");
    ptr = employ;
    for (i = 0; i < n; i++)
    {
        printf("%d\t%s\t\t%.2f\n", ptr->empno, ptr->name, ptr->basic);
        ptr++;
    }
    return 0;
}
