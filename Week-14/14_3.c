#include <stdio.h>

struct Book {
    int bookId;
    char title[100];
    char author[100];
    float price;
};

int main(void) {
    struct Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.bookId);
    printf("Enter Title: ");
    scanf(" %99[^\n]", b.title);
    printf("Enter Author: ");
    scanf(" %99[^\n]", b.author);
    printf("Enter Price: ");
    scanf("%f", &b.price);

    printf("\n--- Book Details ---\n");
    printf("Book ID : %d\n", b.bookId);
    printf("Title   : %s\n", b.title);
    printf("Author  : %s\n", b.author);
    printf("Price   : %.2f\n", b.price);
    return 0;
}
