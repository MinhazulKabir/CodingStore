/* Fixed-capacity array-based integer Stack (LIFO) with overflow/underflow guards. */
#include <stdbool.h>
#include <stdio.h>

#define MAX_SIZE 10

typedef struct {
    int items[MAX_SIZE];
    int top;
} IntStack;

static void stack_init(IntStack *s) {
    s->top = -1;
}

static bool stack_is_full(const IntStack *s) {
    return s->top == MAX_SIZE - 1;
}

static bool stack_is_empty(const IntStack *s) {
    return s->top < 0;
}

static bool stack_push(IntStack *s, int item) {
    if (stack_is_full(s)) {
        printf("Stack overflow! Cannot push %d.\n", item);
        return false;
    }
    s->items[++s->top] = item;
    return true;
}

static bool stack_pop(IntStack *s, int *out_item) {
    if (stack_is_empty(s)) {
        printf("Stack underflow!\n");
        return false;
    }
    *out_item = s->items[s->top--];
    return true;
}

int main(void) {
    IntStack s;
    stack_init(&s);

    printf("PUSHING TO STACK:\n");
    for (int i = 5; i < 18; i++) {
        if (stack_push(&s, i)) {
            printf("  %d pushed to stack\n", i);
        }
    }

    printf("\nPOPPING FROM STACK:\n");
    int value;
    while (stack_pop(&s, &value)) {
        printf("  %d popped from stack\n", value);
    }

    return 0;
}
