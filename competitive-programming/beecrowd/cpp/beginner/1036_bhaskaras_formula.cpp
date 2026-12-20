// beecrowd 1036 - Bhaskara's Formula (Beginner)
// https://judge.beecrowd.com/en/problems/view/1036

#include <cmath>
#include <cstdio>

int main() {
    double a, b, c, x1, x2, d;
    std::scanf("%lf%lf%lf", &a, &b, &c);
    d = b * b - 4 * a * c;
    if (d >= 0 && a != 0) {
        x1 = (-b + std::sqrt(d)) / (2 * a);
        x2 = (-b - std::sqrt(d)) / (2 * a);
        std::printf("R1 = %.5lf\nR2 = %.5lf\n", x1, x2);
    } else {
        std::printf("Impossivel calcular\n");
    }

    return 0;
}
