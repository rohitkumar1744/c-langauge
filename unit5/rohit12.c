
#include <stdio.h>
#include <math.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", a + b);
    printf("Square root of %d = %.2f\n", a, sqrt(a));
    printf("Power = %.2f", pow(a, b));

    return 0;
}
