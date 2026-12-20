/* Reads an integer from stdin and echoes it back. */
#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        fprintf(stderr, "Error: Please enter an integer.\n");
        return 1;
    }

    printf("%d\n", n);
    return 0;
}
