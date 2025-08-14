#include <stdio.h>

int main() {

    char character = 'z'; // char gamitan ng '' ex. 'z'

    printf("%c", character); // %c ang gamit sa char
    printf("\n%d", character); // kapag ginamitan ng %d ascii code tawag jan yan ung bilang z sa ascii (122)
                                // for upper case Z (90)

    return 0;
}

/*
int     (4 bytes) %d  for printing
double  (8 bytes) %lf for printing
float   (4 bytes) %f  for printing
char    (1 bytes) %c  for printing
*/
