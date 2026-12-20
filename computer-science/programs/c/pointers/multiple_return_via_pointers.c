/* Demonstrates returning multiple computed results from a function via out-pointers. */
#include <stdio.h>

static void calculate(int a, int b, int *sum, int *sub, int *mul, double *div_res) {
    *sum = a + b;
    *sub = a - b;
    *mul = a * b;
    *div_res = (b != 0) ? ((double)a / b) : 0.0;
}

int main(void) {
    int x, y;
    int sum, sub, mul;
    double div_res;

    printf("Enter two integers: ");
    if (scanf("%d %d", &x, &y) != 2) {
        fprintf(stderr, "Error: Invalid input.\n");
        return 1;
    }

    calculate(x, y, &sum, &sub, &mul, &div_res);

    printf("SUM = %d\tSUB = %d\tMUL = %d\tDIV = %.2f\n", sum, sub, mul, div_res);
    return 0;
}
