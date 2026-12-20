/* Reads two integers from stdin and prints their sum. */
#include <stdio.h>

int main(void) {
    int a, b;

    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Error: Please enter two integers.\n");
        return 1;
    }

    printf("%d\n", a + b);
    return 0;
}
