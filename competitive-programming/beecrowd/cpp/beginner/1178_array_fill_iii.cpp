// beecrowd 1178 - Array Fill III (Beginner)
// https://judge.beecrowd.com/en/problems/view/1178

#include <cstdio>

int main() {
    int i = 0;
    double a[100];
    std::scanf("%lf", &a[0]);
    while (i != 100) {
        std::printf("N[%d] = %.4lf\n", i, a[0]);
        i++;
        a[0] /= 2;
    }
    return 0;
}
