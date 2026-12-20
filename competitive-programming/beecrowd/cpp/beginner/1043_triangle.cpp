// beecrowd 1043 - Triangle (Beginner)
// https://judge.beecrowd.com/en/problems/view/1043

#include <cstdio>

int main() {
    double a, b, c;
    if (std::scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 0;
    }

    if (a + b > c && a + c > b && b + c > a) {
        std::printf("Perimetro = %.1f\n", a + b + c);
    } else {
        std::printf("Area = %.1f\n", ((a + b) / 2.0) * c);
    }
    return 0;
}
