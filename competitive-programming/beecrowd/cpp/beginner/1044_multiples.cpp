// beecrowd 1044 - Multiples (Beginner)
// https://judge.beecrowd.com/en/problems/view/1044

#include <cstdio>

int main() {
    int a, b;
    std::scanf("%d %d", &a, &b);
    if (b % a == 0 || a % b == 0) {
        std::printf("Sao Multiplos\n");
    } else {
        std::printf("Nao sao Multiplos\n");
    }
    return 0;
}
