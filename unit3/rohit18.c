#include <stdio.h>

int main() {
    double num;
    printf("Enter a number: ");
    scanf("%lf", &num);

    if (num > 0) {
        printf("Number is Positive\n");
    } else if (num < 0) {
        printf("Number is Negative\n");
    } else {
        printf("Number is Zero\n");
    }

    return 0;
}
