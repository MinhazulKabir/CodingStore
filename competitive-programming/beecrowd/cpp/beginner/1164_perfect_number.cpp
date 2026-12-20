// beecrowd 1164 - Perfect Number (Beginner)
// https://judge.beecrowd.com/en/problems/view/1164

#include <cstdio>

int main() {
    int cases;
    if (std::scanf("%d", &cases) != 1) {
        return 0;
    }

    while (cases-- > 0) {
        int x;
        if (std::scanf("%d", &x) != 1) {
            break;
        }

        int sum = 0;
        for (int i = 1; i <= x / 2; i++) {
            if (x % i == 0) {
                sum += i;
            }
        }

        if (x > 1 && sum == x) {
            std::printf("%d eh perfeito\n", x);
        } else {
            std::printf("%d nao eh perfeito\n", x);
        }
    }
    return 0;
}
