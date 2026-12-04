// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

union Book {
    int isbn;
    char title[50];
    float price;
};

int main() {
    union Book b;

    printf("Enter Book ISBN No: ");
    scanf("%d", &b.isbn);
    printf("Book ISBN No: %d\n\n", b.isbn);

    printf("Enter Book Title: ");
    scanf(" %[^\n]s", b.title);
    printf("Book Title: %s\n\n", b.title);

    printf("Enter Book Price: ");
    scanf("%f", &b.price);
    printf("Book Price: %.2f\n", b.price);

    return 0;
}
