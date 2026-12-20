// beecrowd 1142 - PUM (Beginner)
// https://judge.beecrowd.com/en/problems/view/1142

#include <cstdio>

int main() {
    int a = 1, j = 2, k = 3, n, i;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::printf("%d %d %d PUM\n", a, j, k);
        a += 4;
        j += 4;
        k += 4;
    }
    return 0;
}
