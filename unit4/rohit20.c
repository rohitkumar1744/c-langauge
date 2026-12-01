#include <stdio.h>

int main() {
    int n;
    printf("Enter upper limit (N): ");
    scanf("%d", &n);

    printf("Armstrong numbers up to %d: ", n);
    for (int num = 1; num <= n; num++) {
        int digits = 0, temp = num;
        while (temp > 0) {
            digits++;
            temp /= 10;
        }

        long long sum = 0;
        temp = num;
        while (temp > 0) {
            int rem = temp % 10;
            long long power = 1;
            for (int i = 1; i <= digits; i++) {
                power *= rem;
            }
            sum += power;
            temp /= 10;
        }

        if (sum == num) {
            printf("%d ", num);
        }
    }
    printf("\n");
    return 0;
}
