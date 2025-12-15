#include <stdio.h>
#include <stdlib.h>

struct Book {
    char name[50];
    char author[50];
    int pages;
    float price;
};

int main() {
    struct Book *b;
    b = (struct Book *)malloc(sizeof(struct Book));

    if (b == NULL) {
        printf("Memory allocation failed\n");
     return 1;
    }
    printf("Enter Book Name: ");
    scanf("%s", b->name);

    printf("Enter Author Name: ");
    scanf("%s", b->author);

    printf("Enter Number of Pages: ");
    scanf("%d", &b->pages);

    printf("Enter Book Price: ");
    scanf("%f", &b->price);
    printf("\n--- Book Details ---\n");
    printf("Book Name : %s\n", b->name);
    printf("Author    : %s\n", b->author);
    printf("Pages     : %d\n", b->pages);
    printf("Price     : %.2f\n", b->price);

    return 0;
}

