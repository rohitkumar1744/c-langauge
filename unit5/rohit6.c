
#include <stdio.h>

int power(int base, int exp)
{
    int result = 1, i;

    for(i = 1; i <= exp; i++)
    {
        result = result * base;
    }

    return result;
}

int armstrong(int n)
{
    int temp, digit, count = 0, sum = 0;

    temp = n;

    do
    {
        count++;
        temp = temp / 10;
    } while(temp > 0);

    temp = n;

    do
    {
        digit = temp % 10;
        sum = sum + power(digit, count);
        temp = temp / 10;
    } while(temp > 0);

    return sum == n;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n >= 0 && armstrong(n))
        printf("Armstrong Number");
    else
        printf("Not Armstrong");

    return 0;
}
