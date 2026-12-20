// beecrowd 1176 - Fibonacci Array (Beginner)
// https://judge.beecrowd.com/en/problems/view/1176

#include <cstdio>

int main() {
    constexpr int kMaxFib = 60;
    unsigned long long fib[kMaxFib + 1] = {};
    fib[0] = 0;
    fib[1] = 1;
    for (int i = 2; i <= kMaxFib; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    int cases;
    if (std::scanf("%d", &cases) != 1) {
        return 0;
    }

    while (cases-- > 0) {
        int n;
        if (std::scanf("%d", &n) == 1 && n >= 0 && n <= kMaxFib) {
            std::printf("Fib(%d) = %llu\n", n, fib[n]);
        }
    }
    return 0;
}
