// beecrowd 1014 - Consumption (Beginner)
// https://judge.beecrowd.com/en/problems/view/1014

#include <cstdio>

int main() {
    int a;
    double b;
    std::scanf("%d %lf", &a, &b);
    std::printf("%.3lf km/l\n", a / b);
    return 0;
}
