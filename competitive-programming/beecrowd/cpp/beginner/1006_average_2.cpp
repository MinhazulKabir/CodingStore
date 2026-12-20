// beecrowd 1006 - Average 2 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1006

#include <cstdio>

int main() {
    double a, b, c;
    std::scanf("%lf %lf %lf", &a, &b, &c);
    std::printf("MEDIA = %.1lf\n", (a * 2 + b * 3 + c * 5) / 10);
    return 0;
}
