#include <stdio.h>

/* a string in C is a char array that ends with the null character '\0' */
int my_length(const char s[]) {
    int count = 0;
    while (s[count] != '\0') {
        count++;
    }
    return count;
}

int main(void) {
    char word[] = "networking";
    printf("%s has %d letters\n", word, my_length(word));

    char name[] = {'C', '!', '\0'};
    printf("%s has %d letters\n", name, my_length(name));
    return 0;
}
