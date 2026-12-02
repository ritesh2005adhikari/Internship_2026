#include <stdio.h>

int main(void) {
    printf("char   uses %zu byte(s)\n", sizeof(char));
    printf("int    uses %zu byte(s)\n", sizeof(int));
    printf("float  uses %zu byte(s)\n", sizeof(float));
    printf("double uses %zu byte(s)\n", sizeof(double));

    /* integer division drops the fraction */
    int a = 7, b = 2;
    printf("7 / 2 = %d\n", a / b);
    printf("(double) 7 / 2 = %f\n", (double) a / b);

    /* a char is stored as a number (its ASCII code) */
    char letter = 'A';
    printf("'A' is stored as %d, next letter is %c\n", letter, letter + 1);

    /* overflow: an unsigned char holds 0 to 255 only */
    unsigned char small = 255;
    small = small + 1;
    printf("255 + 1 in an unsigned char = %d\n", small);

    /* float has less precision than double */
    float f = 0.1f;
    double d = 0.1;
    printf("float 0.1 = %.10f, double 0.1 = %.10f\n", f, d);
    return 0;
}
