#include <stdio.h>

/* sorts a[0..n-1] and returns how many comparisons were made */
int selection_sort(int a[], int n) {
    int comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (a[j] < a[min]) {
                min = j;
            }
        }
        int t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
    return comparisons;
}

void print_array(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(void) {
    int small[] = {29, 10, 14, 37, 13};
    int n1 = 5;
    int c1 = selection_sort(small, n1);
    printf("sorted: ");
    print_array(small, n1);
    printf("comparisons = %d, formula n(n-1)/2 = %d\n", c1, n1 * (n1 - 1) / 2);

    int bigger[] = {9, 4, 7, 1, 8, 2, 6, 3, 10, 5};
    int n2 = 10;
    int c2 = selection_sort(bigger, n2);
    printf("sorted: ");
    print_array(bigger, n2);
    printf("comparisons = %d, formula n(n-1)/2 = %d\n", c2, n2 * (n2 - 1) / 2);

    /* test: result must be in order */
    for (int i = 0; i < n2 - 1; i++) {
        if (bigger[i] > bigger[i + 1]) {
            printf("TEST FAILED\n");
            return 1;
        }
    }
    printf("TEST PASSED\n");
    return 0;
}
