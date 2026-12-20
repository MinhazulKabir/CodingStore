/* Reverses characters within each word of a sentence in place (portable C11). */
#include <stdio.h>
#include <string.h>

/* Reverses characters in place between indices left and right (inclusive). */
static void reverse_range(char *str, size_t left, size_t right) {
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    char sentence[] = "Welcome to code2master";
    size_t len = strlen(sentence);
    size_t start = 0;

    printf("Original: %s\n", sentence);

    for (size_t i = 0; i <= len; i++) {
        if (sentence[i] == ' ' || sentence[i] == '\0') {
            if (i > start) {
                reverse_range(sentence, start, i - 1);
            }
            start = i + 1;
        }
    }

    printf("Reversed words: %s\n", sentence);
    return 0;
}
