#include <stdio.h>

int main() {

    double number = 12.45;
    float number1 = 10.9f; // float may f sa dulo means literal na float sya 4 bytes lang siya 
    printf("%lf", number); // kung gusto mo ng 12.45 lang add .2 ex. %.2lf
    printf("\n%f", number1); // .1 naman para sa float kung gusto mo ng walang .00

    return 0;
}

/*
int     (4 bytes) %d  for printing
double  (8 bytes) %lf for printing
float   (4 bytes) %f  for printing
char    (1 bytes) %c  for printing
*/
