// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    float price;
};

int main() {
    int n, i, j;
    struct Product temp;

    printf("Enter number of products: ");
    scanf("%d", &n);

    struct Product p[n];
    for (i = 0; i < n; i++) {
        printf("Enter ID, Name, and Price for product %d: ", i + 1);
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }


    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(p[i].name, p[j].name) > 0) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\n--- PRODUCTS SORTED BY NAME ---\n");
    printf("ID\tName\t\tPrice\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%-15s\t%.2f\n", p[i].id, p[i].name, p[i].price);
    }

    return 0;
}
