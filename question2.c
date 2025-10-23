#include <stdio.h>

#define DISCOUNT_RATE 0.10f

int main(void) {
    float price;
    printf("Original price: ");
    if (scanf("%f", &price) != 1) return 1;

    float discount = price * DISCOUNT_RATE;
    float final_price = price - discount;

    printf("Discount amount: %.2f\n", discount);
    printf("Final price after discount: %.2f\n", final_price);
    return 0;
}
