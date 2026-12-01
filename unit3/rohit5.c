#include <stdio.h>

int main() {
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    if (a == b) {
        printf("Numbers are equal\n");
    } else {
        printf("Numbers are not equal\n");
    }

    return 0;
}
