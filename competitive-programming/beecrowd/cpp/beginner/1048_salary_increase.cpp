// beecrowd 1048 - Salary Increase (Beginner)
// https://judge.beecrowd.com/en/problems/view/1048

#include <cstdio>

int main() {
    double salary;
    if (std::scanf("%lf", &salary) != 1) {
        return 0;
    }

    int percent = 4;
    if (salary <= 400.0) {
        percent = 15;
    } else if (salary <= 800.0) {
        percent = 12;
    } else if (salary <= 1200.0) {
        percent = 10;
    } else if (salary <= 2000.0) {
        percent = 7;
    }

    double increase = salary * (percent / 100.0);
    std::printf("Novo salario: %.2f\n", salary + increase);
    std::printf("Reajuste ganho: %.2f\n", increase);
    std::printf("Em percentual: %d %%\n", percent);
    return 0;
}
