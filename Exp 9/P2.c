// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
};

void searchProduct(struct Product p[], int n, int searchId) {
    int i, found = 0;
    for (i = 0; i < n; i++) {
        if (p[i].id == searchId) {
            printf("\nProduct Found!\n");
            printf("Name: %s\n", p[i].name);
            printf("Price: %.2f\n", p[i].price);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nProduct with ID %d not found.\n", searchId);
    }
}

int main() {
    int n, i, searchId;

    printf("Enter number of products: ");
    scanf("%d", &n);

    struct Product p[n];
    for (i = 0; i < n; i++) {
        printf("\nEnter ID, Name, and Price for product %d: ", i + 1);
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);

    searchProduct(p, n, searchId);

    return 0;
}
