// beecrowd 1115 - Quadrant (Beginner)
// https://judge.beecrowd.com/en/problems/view/1115

#include <cstdio>

int main() {
    int a, b;
    while (std::scanf("%d %d", &a, &b) == 2 && a != 0 && b != 0) {
        if (a > 0 && b > 0) {
            std::printf("primeiro\n");
        } else if (a > 0 && b < 0) {
            std::printf("quarto\n");
        } else if (a < 0 && b < 0) {
            std::printf("terceiro\n");
        } else if (a < 0 && b > 0) {
            std::printf("segundo\n");
        }
    }
    return 0;
}
