// beecrowd 1534 - Array 123 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1534

#include <cstdio>

int main() {
    int n, i, j;
    while (std::scanf("%d", &n) != EOF) {
        for (i = 1; i <= n; i++) {
            for (j = 1; j <= n; j++) {
                if (n - i == j - 1) {
                    std::printf("2");
                } else if (i == j) {
                    std::printf("1");
                } else {
                    std::printf("3");
                }
            }
            std::printf("\n");
        }
    }
    return 0;
}
