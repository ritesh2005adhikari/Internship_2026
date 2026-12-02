#include <stdio.h>

/* value of a binary number = sum of (bit * 2 to the power of its place) */
void print_binary(unsigned int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    char bits[32];
    int count = 0;
    while (n > 0) {
        bits[count] = (n % 2) ? '1' : '0';
        n = n / 2;
        count++;
    }
    for (int i = count - 1; i >= 0; i--) {
        printf("%c", bits[i]);
    }
}

int main(void) {
    unsigned int tests[] = {13, 47, 255};
    for (int i = 0; i < 3; i++) {
        printf("decimal %u = binary ", tests[i]);
        print_binary(tests[i]);
        printf(" = hex %X\n", tests[i]);
    }

    /* binary 1101 worked by hand: 8 + 4 + 0 + 1 = 13 */
    int by_hand = 1 * 8 + 1 * 4 + 0 * 2 + 1 * 1;
    printf("1101 in binary by hand = %d\n", by_hand);

    /* hex 2F: 2 * 16 + 15 = 47 */
    printf("0x2F = %d\n", 2 * 16 + 15);
    return 0;
}
