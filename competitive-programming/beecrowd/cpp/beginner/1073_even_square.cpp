// beecrowd 1073 - Even Square (Beginner)
// https://judge.beecrowd.com/en/problems/view/1073

#include <cstdio>

int main() {
    int n, i;
    std::scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        std::printf("%d^2 = %d\n", i, i * i);
    }
    return 0;
}
