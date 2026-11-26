#include <stdio.h>

struct book
{
    int id;
    char name[50];
    float price;
};
void readbook(struct book *b)
{
    printf("Enter book id: ");
    scanf("%d", &b->id);

    printf("Enter book name: ");
    scanf(" %[^\n]", b->name);
    //fgets(b->name,sizeof(b->name),stdin);
    printf("Enter book price: ");
    scanf("%f", &b->price);
}

void displaybook(struct book *b)
{
    printf("\nBook Information\n");
    printf("Book ID = %d\n", b->id);
    printf("Book Name = %s\n", b->name);
    fputs(b->name,stdout);
    printf("Book Price = %.2f\n", b->price);
}

int main()
{
    struct book b;

    readbook(&b);
    displaybook(&b);

    return 0;
}

