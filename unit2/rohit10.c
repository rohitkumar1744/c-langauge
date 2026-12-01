#include <stdio.h>

int main()
{
    float quantity, price, discount;
    float total, discountAmount, finalAmount;

    printf("Enter Quantity: ");
    scanf("%f", &quantity);

    printf("Enter Price: ");
    scanf("%f", &price);

    printf("Enter Discount Percentage: ");
    scanf("%f", &discount);

    total = quantity * price;

    discountAmount = (total * discount) / 100;

    finalAmount = total - discountAmount;

    printf("Total Amount = %.2f\n", total);
    printf("Discount Amount = %.2f\n", discountAmount);
    printf("Final Amount = %.2f", finalAmount);

    return 0;
}