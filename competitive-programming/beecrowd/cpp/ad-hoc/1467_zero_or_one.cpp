// beecrowd 1467 - Zero or One (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1467

#include <cstdio>

int main() {
    int a, b, c;
    while (std::scanf("%d%d%d", &a, &b, &c) != EOF) {
        if (a == b && b == c) {
            std::printf("*\n");
        } else if (a == b) {
            std::printf("C\n");
        } else if (a == c) {
            std::printf("B\n");
        } else if (b == c) {
            std::printf("A\n");
        }
    }
    return 0;
}
