// beecrowd 1221 - Fast Prime Number (Mathematics)
// https://judge.beecrowd.com/en/problems/view/1221

#include <cstdio>

static bool is_prime(long long x) {
    if (x <= 1) return false;
    if (x == 2) return true;
    if (x % 2 == 0) return false;
    for (long long i = 3; i <= x / i; i += 2) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    int cases;
    if (std::scanf("%d", &cases) != 1) {
        return 0;
    }

    while (cases-- > 0) {
        long long x;
        if (std::scanf("%lld", &x) != 1) {
            break;
        }
        std::printf(is_prime(x) ? "Prime\n" : "Not Prime\n");
    }
    return 0;
}
