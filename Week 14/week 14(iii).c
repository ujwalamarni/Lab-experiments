#include <stdio.h>
#include <string.h>

struct Book {
    int book_id;
    char title[100];
    char author[100];
    float price;
};

int main() {
    struct Book b;

    printf("Enter Book ID: ");
    if (scanf("%d", &b.book_id) != 1) return 1;
    getchar(); 

    printf("Enter Book Title: ");
    fgets(b.title, sizeof(b.title), stdin);
    b.title[strcspn(b.title, "\n")] = '\0';

    printf("Enter Author: ");
    fgets(b.author, sizeof(b.author), stdin);
    b.author[strcspn(b.author, "\n")] = '\0';

    printf("Enter Price: ");
    if (scanf("%f", &b.price) != 1) return 1;

    printf("\nBook Details:\n");
    printf("Book ID: %d\n", b.book_id);
    printf("Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Price: %.2f\n", b.price);

    return 0;
}
