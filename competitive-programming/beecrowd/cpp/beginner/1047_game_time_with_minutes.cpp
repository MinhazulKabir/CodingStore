// beecrowd 1047 - Game Time with Minutes (Beginner)
// https://judge.beecrowd.com/en/problems/view/1047

#include <cstdio>

int main() {
    int h1, m1, h2, m2;
    if (std::scanf("%d %d %d %d", &h1, &m1, &h2, &m2) != 4) {
        return 0;
    }

    int duration = (h2 * 60 + m2) - (h1 * 60 + m1);
    if (duration <= 0) {
        duration += 24 * 60;
    }

    std::printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", duration / 60, duration % 60);
    return 0;
}
