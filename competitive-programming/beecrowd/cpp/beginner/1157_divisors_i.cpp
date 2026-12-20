// beecrowd 1157 - Divisors I (Beginner)
// https://judge.beecrowd.com/en/problems/view/1157

#include <cstdio>

int main() {
    int n, i;
    std::scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            std::printf("%d\n", i);
        }
    }
    return 0;
}
