// beecrowd 1796 - Brazilian Economy (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1796

#include <cstdio>

int main() {
    int n, a, i, c0 = 0, c1 = 0;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::scanf("%d", &a);
        if (a == 0) {
            c0++;
        }
        if (a == 1) {
            c1++;
        }
    }
    if (c0 > c1)
        std::printf("Y\n");
    if (c0 <= c1)
        std::printf("N\n");
    return 0;
}
