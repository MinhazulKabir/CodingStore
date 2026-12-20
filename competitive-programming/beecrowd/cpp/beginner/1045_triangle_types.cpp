// beecrowd 1045 - Triangle Types (Beginner)
// https://judge.beecrowd.com/en/problems/view/1045

#include <algorithm>
#include <cmath>
#include <cstdio>

int main() {
    double a, b, c;
    if (std::scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 0;
    }

    if (a < b) std::swap(a, b);
    if (b < c) std::swap(b, c);
    if (a < b) std::swap(a, b);

    if (a >= b + c) {
        std::printf("NAO FORMA TRIANGULO\n");
        return 0;
    }

    const double a2 = a * a;
    const double bc2 = b * b + c * c;
    constexpr double kEps = 1e-9;

    if (std::fabs(a2 - bc2) < kEps) {
        std::printf("TRIANGULO RETANGULO\n");
    } else if (a2 > bc2) {
        std::printf("TRIANGULO OBTUSANGULO\n");
    } else {
        std::printf("TRIANGULO ACUTANGULO\n");
    }

    if (std::fabs(a - b) < kEps && std::fabs(b - c) < kEps) {
        std::printf("TRIANGULO EQUILATERO\n");
    } else if (std::fabs(a - b) < kEps || std::fabs(b - c) < kEps) {
        std::printf("TRIANGULO ISOSCELES\n");
    }

    return 0;
}
