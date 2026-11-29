
#include <stdio.h>

int reverse(int n)
{
    int digit, rev = 0;

    while(n > 0)
    {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    return rev;
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n >= 0)
    {
        result = reverse(n);

        if(n == result)
            printf("Palindrome Number");
        else
            printf("Not Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }

    return 0;
}
