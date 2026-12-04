// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};


struct Item updateItem(struct Item it, float priceInc, int qtyInc) {
    it.price += priceInc;
    it.quantity += qtyInc;
    return it;
}

int main() {
    struct Item item1;
    float pInc;
    int qInc;

    printf("Enter item name: ");
    scanf("%s", item1.name);
    printf("Enter current price: ");
    scanf("%f", &item1.price);
    printf("Enter current quantity: ");
    scanf("%d", &item1.quantity);

    printf("\nEnter price increment: ");
    scanf("%f", &pInc);
    printf("Enter quantity increment: ");
    scanf("%d", &qInc);

    item1 = updateItem(item1, pInc, qInc);

    printf("\n--- UPDATED ITEM DETAILS ---\n");
    printf("Name: %s\n", item1.name);
    printf("Updated Price: %.2f\n", item1.price);
    printf("Updated Quantity: %d\n", item1.quantity);

    return 0;
}
