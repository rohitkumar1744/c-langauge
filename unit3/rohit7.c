#include <stdio.h>

int main() {
    float price, quantity, total, discount, finalPayment;
    printf("Enter price and quantity: ");
    scanf("%f %f", &price, &quantity);

    total = price * quantity;

    if (total > 1000.0f) {
        discount = total * 0.15f;
    } else {
        discount = total * 0.10f;
    }

    finalPayment = total - discount;

    printf("Total Purchase: %.2f\n", total);
    printf("Discount: %.2f\n", discount);
    printf("Final Payment: %.2f\n", finalPayment);

    return 0;
}
