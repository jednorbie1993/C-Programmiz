#include <stdio.h>

int main() {

    double number;
    char name;

    printf("enter the double input: ");
    scanf("%lf", &number);

    // Add a space before %c to skip leftover newline from previous input
    printf("enter the character input: ");
    scanf("%c", &name);

    printf("the number is: %lf\n", number);
    printf("your name is: %c\n", name);

    return 0;
}
