#include <stdio.h>

struct Product {
    int id;
    char name[100];
    int quantity;
    float price;
};

int main() {
    int n;
    printf("Enter number of products: ");
    scanf("%d", &n);

    struct Product items[100];

    for (int i = 0; i < n; i++) {
        printf("\nProduct %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &items[i].id);

        printf("Name: ");
        scanf(" %[^\n]", items[i].name);

        printf("Quantity: ");
        scanf("%d", &items[i].quantity);

        printf("Price: ");
        scanf("%f", &items[i].price);
    }

    float total = 0;
    int max_qty = 0;
    int max_price = 0;

    for (int i = 0; i < n; i++) {
        total = total + (items[i].quantity * items[i].price);

        if (items[i].quantity > items[max_qty].quantity) {
            max_qty = i;
        }
        if (items[i].price > items[max_price].price) {
            max_price = i;
        }
    }

    printf("\nTotal Value: %.2f\n", total);

    printf("\nHighest Quantity:\n");
    printf("%d %s %d %.2f\n", items[max_qty].id, items[max_qty].name,
           items[max_qty].quantity, items[max_qty].price);

    printf("\nHighest Price:\n");
    printf("%d %s %d %.2f\n", items[max_price].id, items[max_price].name,
           items[max_price].quantity, items[max_price].price);

    return 0;
}

