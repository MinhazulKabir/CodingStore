// beecrowd 1008 - Salary (Beginner)
// https://judge.beecrowd.com/en/problems/view/1008

#include <cstdio>

int main() {
    int a, b;
    double c;
    std::scanf("%d %d %lf", &a, &b, &c);
    std::printf("NUMBER = %d\nSALARY = U$ %.2lf\n", a, b * c);

    return 0;
}
