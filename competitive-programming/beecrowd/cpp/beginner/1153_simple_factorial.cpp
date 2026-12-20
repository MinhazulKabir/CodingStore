// beecrowd 1153 - Simple Factorial (Beginner)
// https://judge.beecrowd.com/en/problems/view/1153

#include <cstdio>

int main() {
    int n, f = 1, i;
    std::scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        f *= i;
    }
    std::printf("%d\n", f);
    return 0;
}
