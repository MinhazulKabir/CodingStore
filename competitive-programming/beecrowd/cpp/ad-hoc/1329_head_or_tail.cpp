// beecrowd 1329 - Head or Tail (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1329

#include <cstdio>

int main() {
    int a, i, n, c0, c1;
    while (std::scanf("%d", &n) == 1 && n != 0) {
        c0 = 0, c1 = 0;
        for (i = 0; i < n; i++) {
            std::scanf("%d", &a);
            if (a == 0) {
                c0++;
            }
            if (a == 1) {
                c1++;
            }
        }
        std::printf("Mary won %d times and John won %d times\n", c0, c1);
    }
    return 0;
}
