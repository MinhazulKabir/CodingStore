// beecrowd 1079 - Weighted Averages (Beginner)
// https://judge.beecrowd.com/en/problems/view/1079

#include <cstdio>

int main() {
    int n, i;
    std::scanf("%d", &n);
    double a, b, c;
    for (i = 0; i < n; i++) {
        std::scanf("%lf%lf%lf", &a, &b, &c);
        std::printf("%.1lf\n", (a * 2 + b * 3 + c * 5) / 10);
    }
    return 0;
}
