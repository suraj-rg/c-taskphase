#include <stdio.h>
#include <stdlib.h>

#define NAME_LEN 100

typedef struct {
    int id;
    char name[NAME_LEN];
    int quantity;
    float price;
} Product;

static void print_product(const Product *p) {
    printf("  ID       : %d\n", p->id);
    printf("  Name     : %s\n", p->name);
    printf("  Quantity : %d\n", p->quantity);
    printf("  Price    : %.2f\n", p->price);
}

int main(void) {
    int n;

    printf("Enter number of products: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "Invalid number of products.\n");
        return 1;
    }

    Product *items = malloc((size_t)n * sizeof(Product));
    if (items == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\n--- Product %d ---\n", i + 1);
        printf("Enter Product ID: ");
        scanf("%d", &items[i].id);

        printf("Enter Product Name: ");
        scanf(" %99[^\n]", items[i].name);

        printf("Enter Quantity: ");
        scanf("%d", &items[i].quantity);

        printf("Enter Price: ");
        scanf("%f", &items[i].price);
    }

    double total_value = 0.0;
    int max_qty_idx = 0;
    int max_price_idx = 0;

    for (int i = 0; i < n; i++) {
        total_value += (double)items[i].quantity * (double)items[i].price;

        if (items[i].quantity > items[max_qty_idx].quantity) {
            max_qty_idx = i;
        }
        if (items[i].price > items[max_price_idx].price) {
            max_price_idx = i;
        }
    }

    printf("\n==============================\n");
    printf("Total Inventory Value: %.2f\n", total_value);

    printf("\nProduct with Highest Quantity:\n");
    print_product(&items[max_qty_idx]);

    printf("\nProduct with Highest Price:\n");
    print_product(&items[max_price_idx]);

    free(items);
    return 0;
}
