#include <stdio.h>

int main(void) {
    int marks[] = {91, 74, 58, 35};
    int count = 4;

    for (int i = 0; i < count; i++) {
        int m = marks[i];
        if (m >= 85) {
            printf("%d : distinction\n", m);
        } else if (m >= 50) {
            printf("%d : pass\n", m);
        } else {
            printf("%d : fail\n", m);
        }
    }

    int day = 3;
    switch (day) {
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        default: printf("Other day\n");
    }

    /* logical operators: && (and), || (or), ! (not) */
    int age = 20, has_id = 1;
    if (age >= 18 && has_id) {
        printf("Allowed\n");
    }
    return 0;
}
