#include <stdio.h>

int main() {
    double number;
    char alphabet;

    printf("Enter the number and alphabet: ");
    scanf("%lf %c", &number, &alphabet);

    printf("The number and alphabet is: %lf %c\n", number, alphabet);

    return 0;
}
