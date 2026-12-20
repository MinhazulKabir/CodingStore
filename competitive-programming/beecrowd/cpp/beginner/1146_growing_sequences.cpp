// beecrowd 1146 - Growing Sequences (Beginner)
// https://judge.beecrowd.com/en/problems/view/1146

#include <cstdio>

int main() {
    int n, i;
    while (std::scanf("%d", &n) == 1 && n != 0) {
        for (i = 1; i < n; i++) {
            std::printf("%d ", i);
        }
        std::printf("%d", n);
        std::printf("\n");
    }
    return 0;
}
