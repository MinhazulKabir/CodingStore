// beecrowd 1072 - Interval 2 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1072

#include <cstdio>

int main() {
    int i, n, a, in = 0, out = 0;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::scanf("%d", &a);
        if (a >= 10 && a <= 20) {
            in++;
        } else {
            out++;
        }
    }
    std::printf("%d in\n%d out\n", in, out);
    return 0;
}
