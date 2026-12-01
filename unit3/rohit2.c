#include <stdio.h>

int main() {
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    if (a < b) {
        printf("Minimum is: %.2f\n", a);
    } else if (b < a) {
        printf("Minimum is: %.2f\n", b);
    } else {
        printf("Both numbers are equal: %.2f\n", a);
    }

    return 0;
}
