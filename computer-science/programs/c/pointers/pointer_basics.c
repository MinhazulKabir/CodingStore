/* Demonstrates pointer declaration, addresses, dereferencing, and indirect mutation. */
#include <stdio.h>

int main(void) {
    int var = 10;
    int *pointerVar = &var;

    printf("Variable Value   = %d\n", var);
    printf("Variable Address = %p\n", (void *)&var);
    printf("Pointer Value    = %p\n", (void *)pointerVar);
    printf("Pointer Address  = %p\n", (void *)&pointerVar);
    printf("Pointer Content  = %d\n\n", *pointerVar);

    *pointerVar = 7;
    printf("Updated via *pointerVar -> var = %d, *pointerVar = %d\n", var, *pointerVar);

    var = 27;
    printf("Updated via var         -> var = %d, *pointerVar = %d\n", var, *pointerVar);

    return 0;
}
