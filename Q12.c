#include <stdio.h>
//FIXED
// Define the structure for a single product
struct Product {
    int id;
    char name[50];
    int quantity;
    float price;
};

int main() {
    int n, i;
    float totalValue = 0.0f;
    int maxQtyIndex = 0;
    int maxPriceIndex = 0;

    printf("Enter the number of products (1 to 100): ");
    scanf("%d", &n);

    // Prevent invalid sizes and out-of-bounds array access
    if (n <= 0 || n > 100) {
        printf("Invalid count. Enter a number between 1 and 100.\n");
        return 1;
    }

    // Declare an array of structures to hold up to 100 products
    struct Product inventory[100];

    // Loop 1: Accept details for all n products
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Product %d ---\n", i + 1);

        printf("Product ID: ");
        scanf("%d", &inventory[i].id);

        printf("Product Name: ");
        scanf(" %49[^\n]", inventory[i].name);

        printf("Quantity: ");
        scanf("%d", &inventory[i].quantity);

        printf("Price: ");
        scanf("%f", &inventory[i].price);
    }

    // Loop 2: Calculate total inventory value and find max quantity & max price
    for (i = 0; i < n; i++) {
        totalValue += inventory[i].quantity * inventory[i].price;

        if (inventory[i].quantity > inventory[maxQtyIndex].quantity) {
            maxQtyIndex = i;
        }

        if (inventory[i].price > inventory[maxPriceIndex].price) {
            maxPriceIndex = i;
        }
    }

    // Display total inventory value
    printf("\nTotal Inventory Value: %.2f\n", totalValue);

    // Display product with highest quantity
    printf("\nProduct with Highest Quantity:\n");
    printf("ID: %d\n", inventory[maxQtyIndex].id);
    printf("Name: %s\n", inventory[maxQtyIndex].name);
    printf("Quantity: %d\n", inventory[maxQtyIndex].quantity);
    printf("Price: %.2f\n", inventory[maxQtyIndex].price);

    // Display product with highest price
    printf("\nProduct with Highest Price:\n");
    printf("ID: %d\n", inventory[maxPriceIndex].id);
    printf("Name: %s\n", inventory[maxPriceIndex].name);
    printf("Quantity: %d\n", inventory[maxPriceIndex].quantity);
    printf("Price: %.2f\n", inventory[maxPriceIndex].price);

    return 0;
}