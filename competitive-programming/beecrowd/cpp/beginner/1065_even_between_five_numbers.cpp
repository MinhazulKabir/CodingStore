// beecrowd 1065 - Even Between five Numbers (Beginner)
// https://judge.beecrowd.com/en/problems/view/1065

#include <cstdio>

int main() {
    int a;
    int i, n = 0;
    for (i = 0; i < 5; i++) {
        std::scanf("%d", &a);
        if (a % 2 == 0) {
            n++;
        }
    }
    std::printf("%d valores pares\n", n);
    return 0;
}
