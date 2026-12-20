// beecrowd 2003 - Sunday Morning (Beginner)
// https://judge.beecrowd.com/en/problems/view/2003

#include <cstdio>

int main() {
    int x, a, b;
    char c;
    while (std::scanf("%d%c%d", &a, &c, &b) != EOF) {
        if (a < 7) {
            std::printf("Atraso maximo: 0\n");
        }
        if (a >= 7) {
            x = (a - 7) * 60 + b;
            std::printf("Atraso maximo: %d\n", x);
        }
    }
    return 0;
}
