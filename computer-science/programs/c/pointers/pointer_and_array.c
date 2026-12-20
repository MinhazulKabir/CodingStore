/* Demonstrates equivalence between &a[i] and pointer arithmetic (a + i). */
#include <stdio.h>

int main(void) {
    int a[10];

    printf("Addresses using &a[i]:\n");
    for (int i = 0; i < 10; i++) {
        printf("%p\n", (void *)&a[i]);
    }

    printf("\nAddresses using (a + i):\n");
    for (int i = 0; i < 10; i++) {
        printf("%p\n", (void *)(a + i));
    }

    return 0;
}
