// beecrowd 1009 - Salary with Bonus (Beginner)
// https://judge.beecrowd.com/en/problems/view/1009

#include <cstdio>

int main() {
    char n[100];
    double a, b;
    std::scanf("%99s %lf %lf", n, &a, &b);
    std::printf("TOTAL = R$ %.2lf\n", a + (b * 0.15));
    return 0;
}
