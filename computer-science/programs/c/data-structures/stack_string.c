/* Fixed-capacity array-based string Stack (LIFO) storing food menu items. */
#include <stdbool.h>
#include <stdio.h>

#define MAX_ITEMS 10
#define MAX_LEN 32

typedef struct {
    char items[MAX_ITEMS][MAX_LEN];
    int top;
} StringStack;

static void stack_init(StringStack *s) {
    s->top = -1;
}

static bool stack_push(StringStack *s, const char *item) {
    if (item == NULL) {
        return false;
    }
    if (s->top >= MAX_ITEMS - 1) {
        printf("Stack is full! Cannot push %s.\n", item);
        return false;
    }
    s->top++;
    snprintf(s->items[s->top], MAX_LEN, "%s", item);
    return true;
}

static const char *stack_pop(StringStack *s) {
    if (s->top < 0) {
        printf("Stack underflow!\n");
        return NULL;
    }
    return s->items[s->top--];
}

int main(void) {
    const char *food_menu[MAX_ITEMS] = {
        "1. BURGER",
        "2. 7UP",
        "3. BIRIYANI",
        "4. COCA-COLA",
        "5. PIZZA",
        "6. GRILL",
        "7. NAAN RUTI",
        "8. MOGLAI",
        "9. KABAB",
        "10. DOI"
    };

    StringStack food_stack;
    stack_init(&food_stack);

    printf("PUSHED INTO FOOD STACK:\n");
    for (int i = 0; i < MAX_ITEMS; i++) {
        if (stack_push(&food_stack, food_menu[i])) {
            printf("  %-14s pushed to stack\n", food_menu[i]);
        }
    }

    printf("\nPOPPED FROM FOOD STACK (LIFO):\n");
    for (int i = 0; i < MAX_ITEMS; i++) {
        const char *popped = stack_pop(&food_stack);
        if (popped != NULL) {
            printf("  %-14s popped from stack\n", popped);
        }
    }

    return 0;
}
