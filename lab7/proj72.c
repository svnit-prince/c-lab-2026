#include <stdio.h>

struct student
{
    int roll;
    char name[30];
    int marks;
};

void display(struct student s[], int n)
{
    int i;

    printf("\nstudents with marks greater than 500\n");
    for (i = 0; i < n; i++)
    {
        if (s[i].marks > 500)
        {
            printf("roll = %d\n", s[i].roll);
            printf("name = %s\n", s[i].name);
            printf("marks = %d\n", s[i].marks);
        }
    }
}

int main()
{
    int i;
    struct student s[10];

    for (i = 0; i < 10; i++)
    {
        printf("enter roll, name and marks of student %d ", i + 1);
        scanf("%d%s%d", &s[i].roll, s[i].name, &s[i].marks);
    }
    display(s, 10);
    return 0;
}
