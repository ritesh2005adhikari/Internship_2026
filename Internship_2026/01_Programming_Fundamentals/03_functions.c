#include <stdio.h>

int square(int n) {
    return n * n;
}

int larger(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

int is_even(int n) {
    return n % 2 == 0;
}

int main(void) {
    printf("square of 6 is %d\n", square(6));
    printf("larger of 12 and 9 is %d\n", larger(12, 9));
    printf("is 14 even? %d\n", is_even(14));
    printf("is 15 even? %d\n", is_even(15));
    return 0;
}
