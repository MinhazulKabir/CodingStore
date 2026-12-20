// beecrowd 1002 - Area of a Circle (Beginner)
// https://judge.beecrowd.com/en/problems/view/1002

#include <cstdio>

int main() {
    double a, b = 3.14159;
    std::scanf("%lf", &a);
    std::printf("A=%.4lf\n", a * a * b);

    return 0;
}
