#include <stdio.h>

struct book
{
    int id;
    char name[30];
    char author[30];
    float price;
};

void readdisplay()
{
    struct book b;

    printf("enter book id ");
    scanf("%d", &b.id);
    getchar();
    printf("enter book name ");
    gets(b.name);
    printf("enter author name ");
    gets(b.author);
    printf("enter price ");
    scanf("%f", &b.price);

    printf("\nbook information\n");
    printf("id = %d\n", b.id);
    printf("name = %s\n", b.name);
    printf("author = %s\n", b.author);
    printf("price = %.2f\n", b.price);
}

int main()
{
    readdisplay();
    return 0;
}
