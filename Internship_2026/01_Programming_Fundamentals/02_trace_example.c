#include <stdio.h>

/* Tracing by hand, line by line:
   after line 1: x = 3
   after line 2: y = 7
   after line 3: x = 10
   so the program prints 10 7 */
int main(void) {
    int x = 3;
    int y = x * 2 + 1;
    x += y;
    printf("%d %d\n", x, y);
    return 0;
}
