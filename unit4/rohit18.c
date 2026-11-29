
#include <stdio.h>

int main()
{
    int n, i, temp, digit;
    int count, sum, power, j;

    printf("Enter limit: ");
    scanf("%d", &n);

    printf("Armstrong numbers are: ");

    for(i = 0; i <= n; i++)
    {
        temp = i;
        count = 0;
        sum = 0;

        do
        {
            count++;
            temp = temp / 10;
        } while(temp > 0);

        temp = i;

        do
        {
            digit = temp % 10;
            power = 1;

            for(j = 1; j <= count; j++)
            {
                power = power * digit;
            }

            sum = sum + power;
            temp = temp / 10;

        } while(temp > 0);

        if(sum == i)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
