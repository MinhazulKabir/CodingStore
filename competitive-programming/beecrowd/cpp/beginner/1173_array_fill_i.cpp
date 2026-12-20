// beecrowd 1173 - Array fill I (Beginner)
// https://judge.beecrowd.com/en/problems/view/1173

#include <cstdio>

int main() {
    int n, i;
    std::scanf("%d", &n);
    for (i = 0; i < 10; i++) {
        std::printf("N[%d] = %d\n", i, n);
        n *= 2;
    }
    return 0;
}
