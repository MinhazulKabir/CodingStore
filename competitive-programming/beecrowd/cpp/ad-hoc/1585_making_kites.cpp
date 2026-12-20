// beecrowd 1585 - Making Kites (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1585

#include <cstdio>

int main() {
    int a, b, n, i;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::scanf("%d%d", &a, &b);
        std::printf("%d cm2\n", (a * b) / 2);
    }
    return 0;
}
