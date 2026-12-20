// beecrowd 1051 - Taxes (Beginner)
// https://judge.beecrowd.com/en/problems/view/1051

#include <cstdio>

int main() {
    double salary;
    if (std::scanf("%lf", &salary) != 1) {
        return 0;
    }

    if (salary <= 2000.00) {
        std::printf("Isento\n");
    } else if (salary <= 3000.00) {
        std::printf("R$ %.2f\n", (salary - 2000.00) * 0.08);
    } else if (salary <= 4500.00) {
        std::printf("R$ %.2f\n", 80.0 + (salary - 3000.00) * 0.18);
    } else {
        std::printf("R$ %.2f\n", 80.0 + 270.0 + (salary - 4500.00) * 0.28);
    }

    return 0;
}
