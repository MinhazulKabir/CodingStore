// beecrowd 1589 - Bob Conduit (Beginner)
// https://judge.beecrowd.com/en/problems/view/1589

#include <cstdio>

int main() {
    int i;
    int n, a, b;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::scanf("%d%d", &a, &b);
        std::printf("%d\n", a + b);
    }

    return 0;
}
