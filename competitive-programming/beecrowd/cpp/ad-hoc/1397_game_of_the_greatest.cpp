// beecrowd 1397 - Game of The Greatest (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1397

#include <cstdio>

int main() {
    int a, b, c1, c2, n;
    while (std::scanf("%d", &n) == 1 && n != 0) {
        c1 = 0, c2 = 0;
        while (n != 0) {
            std::scanf("%d%d", &a, &b);
            if (a > b) {
                c1++;
            }
            if (a < b) {
                c2++;
            }
            if (a == b) {
                c1 += 0;
                c2 += 0;
            }
            n--;
        }
        std::printf("%d %d\n", c1, c2);
    }
    return 0;
}
