#include <stdio.h>

int main() {
    char ch;
    printf("Enter an alphabet character: ");
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z') {
        ch = ch + ('a' - 'A');
        printf("Converted character: %c\n", ch);
    } else if (ch >= 'a' && ch <= 'z') {
        ch = ch - ('a' - 'A');
        printf("Converted character: %c\n", ch);
    } else {
        printf("Entered character is not an alphabet\n");
    }

    return 0;
}
