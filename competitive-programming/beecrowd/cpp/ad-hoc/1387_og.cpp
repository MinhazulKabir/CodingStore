// beecrowd 1387 - Og (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1387

#include <cstdio>

int main() {
    int a, b;
    while (std::scanf("%d%d", &a, &b) == 2 && a != 0 && b != 0) {
        std::printf("%d\n", a + b);
    }
    return 0;
}
