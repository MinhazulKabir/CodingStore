// beecrowd 1078 - Multiplication Table (Beginner)
// https://judge.beecrowd.com/en/problems/view/1078

#include <cstdio>

int main() {
    int n;
    std::scanf("%d", &n);
    for (int i = 1; i <= 10; i++) {
        std::printf("%d x %d = %d\n", i, n, i * n);
    }
    return 0;
}
