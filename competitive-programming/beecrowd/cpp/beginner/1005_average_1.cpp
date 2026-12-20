// beecrowd 1005 - Average 1 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1005

#include <cstdio>

int main() {
    double a, b;
    std::scanf("%lf %lf", &a, &b);
    std::printf("MEDIA = %.5lf\n", (a * 3.5 + b * 7.50) / 11);
    return 0;
}
