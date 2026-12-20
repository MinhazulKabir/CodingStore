// beecrowd 1149 - Summing Consecutive Integers (Beginner)
// https://judge.beecrowd.com/en/problems/view/1149

#include <cstdio>

int main() {
    int n, a, sum, i;
    std::scanf("%d%d", &a, &n);
    while (n <= 0)
        std::scanf("%d", &n);
    sum = 0;
    for (i = 1; i <= n; i++) {
        sum += a;
        a++;
    }
    std::printf("%d\n", sum);
    return 0;
}
