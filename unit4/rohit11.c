#include <stdio.h>

int main() {
    float num, sum = 0.0f;

    for (int i = 1; i <= 10; i++) {
        printf("Enter number %d: ", i);
        scanf("%f", &num);
        sum += num;
    }

    printf("Total value: %.2f\n", sum);
    return 0;
}
