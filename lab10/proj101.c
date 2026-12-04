#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, roll, marks;
    char name[30], ch;

    fp = fopen("SVNITSTUDENT.DAT", "a");

    printf("enter number of students to add ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("enter roll number, name and total marks ");
        scanf("%d %s %d", &roll, name, &marks);
        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }
    fclose(fp);

    printf("\nfile after appending\n");
    fp = fopen("SVNITSTUDENT.DAT", "r");
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);
    return 0;
}
