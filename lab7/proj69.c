#include <stdio.h>

struct book
{
    int id;
    char name[30];
    char author[30];
    float price;
};

void readbook(struct book *p)
{
    printf("enter book id ");
    scanf("%d", &p->id);
    printf("enter book name ");
    scanf("%s", p->name);
    printf("enter author name ");
    scanf("%s", p->author);
    printf("enter price ");
    scanf("%f", &p->price);
}

void displaybook(struct book *p)
{
    printf("\nbook information\n");
    printf("id = %d\n", p->id);
    printf("name = %s\n", p->name);
    printf("author = %s\n", p->author);
    printf("price = %.2f\n", p->price);
}

int main()
{
    struct book b;

    readbook(&b);
    displaybook(&b);
    return 0;
}
