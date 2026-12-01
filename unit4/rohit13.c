#include <stdio.h>

int main() {
    int x, y;
    long long power = 1;

    printf("Enter base (x) and exponent (y): ");
    scanf("%d %d", &x, &y);

    if (y < 0) {
        printf("Negative exponent is not supported with integer output here.\n");
        return 0;
    }

    for (int i = 1; i <= y; i++) {
        power *= x;
    }

    printf("%d raised to the power %d = %lld\n", x, y, power);
    return 0;
}
