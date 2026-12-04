#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, roll, marks;
    char name[30];

    fp = fopen("SVNITSTUDENT.JAVA", "w");

    printf("enter number of students ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("enter roll number, name and total marks ");
        scanf("%d %s %d", &roll, name, &marks);
        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }
    fclose(fp);

    printf("details of %d students stored in file", n);
    return 0;
}
