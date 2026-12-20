// beecrowd 1046 - Game Time (Beginner)
// https://judge.beecrowd.com/en/problems/view/1046

#include <cstdio>

int main() {
    int a, b, c;
    std::scanf("%d %d", &a, &b);
    if (a > b) {
        c = 24 - a;
        std::printf("O JOGO DUROU %d HORA(S)\n", c + b);
    }
    if (a == b) {
        std::printf("O JOGO DUROU 24 HORA(S)\n");
    }
    if (a < b) {
        c = b - a;
        std::printf("O JOGO DUROU %d HORA(S)\n", c);
    }

    return 0;
}
