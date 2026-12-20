// beecrowd 1161 - Factorial Sum (Mathematics)
// https://judge.beecrowd.com/en/problems/view/1161

#include <cstdio>

int main() {
    unsigned long long sum1, sum2;
    int i, j, n, m;
    while (std::scanf("%d%d", &m, &n) != EOF) {
        sum1 = 1;
        sum2 = 1;
        for (i = n; i >= 1; i--)
            sum1 *= i;
        for (j = m; j >= 1; j--)
            sum2 *= j;
        std::printf("%llu\n", sum1 + sum2);
    }
    return 0;
}
