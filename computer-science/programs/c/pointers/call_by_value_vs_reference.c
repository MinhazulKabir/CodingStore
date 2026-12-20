/* Demonstrates Call by Value vs Call by Reference using swap functions. */
#include <stdio.h>

static void swap_by_value(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
    printf("Inside swap_by_value:     x = %d, y = %d\n", x, y);
}

static void swap_by_reference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swap_by_reference: a = %d, b = %d\n", *a, *b);
}

int main(void) {
    int x = 1, y = 7;
    printf("Before swap_by_value:     x = %d, y = %d\n", x, y);
    swap_by_value(x, y);
    printf("After  swap_by_value:     x = %d, y = %d\n\n", x, y);

    int a = 11, b = 999;
    printf("Before swap_by_reference: a = %d, b = %d\n", a, b);
    swap_by_reference(&a, &b);
    printf("After  swap_by_reference: a = %d, b = %d\n", a, b);

    return 0;
}
