/* Demonstrates returning a pointer to the larger of two caller-owned integers. */
#include <stdio.h>

static int *max_ptr(int *a, int *b) {
    return (*a >= *b) ? a : b;
}

int main(void) {
    int x = 7777, y = 100;
    int *largest = max_ptr(&x, &y);

    printf("Larger value: %d (at address %p)\n", *largest, (void *)largest);
    return 0;
}
