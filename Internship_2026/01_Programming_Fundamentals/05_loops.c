#include <stdio.h>

int main(void) {
    /* for loop */
    for (int i = 0; i < 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    /* the same job with a while loop */
    int j = 0;
    while (j < 5) {
        printf("%d ", j);
        j++;
    }
    printf("\n");

    /* do while runs the body at least once */
    int k = 0;
    do {
        printf("%d ", k);
        k++;
    } while (k < 5);
    printf("\n");

    /* sum of 1 to 10 */
    int sum = 0;
    for (int n = 1; n <= 10; n++) {
        sum += n;
    }
    printf("sum of 1 to 10 = %d\n", sum);

    /* nested loops: a small multiplication table */
    for (int r = 1; r <= 3; r++) {
        for (int c = 1; c <= 5; c++) {
            printf("%3d", r * c);
        }
        printf("\n");
    }
    return 0;
}
