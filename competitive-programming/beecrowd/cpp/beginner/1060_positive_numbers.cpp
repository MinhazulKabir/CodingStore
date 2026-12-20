// beecrowd 1060 - Positive Numbers (Beginner)
// https://judge.beecrowd.com/en/problems/view/1060

#include <cstdio>

int main() {
    double a;
    int i, n = 0;
    for (i = 0; i < 6; i++) {
        std::scanf("%lf", &a);
        if (a > 0) {
            n++;
        }
    }
    std::printf("%d valores positivos\n", n);
    return 0;
}
