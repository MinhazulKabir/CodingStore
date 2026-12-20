// beecrowd 1010 - Simple Calculate (Beginner)
// https://judge.beecrowd.com/en/problems/view/1010

#include <cstdio>

int main() {
    int m, n, a, b;
    double x, y;
    std::scanf("%d %d %lf", &a, &b, &x);
    std::scanf("%d %d %lf", &m, &n, &y);
    std::printf("VALOR A PAGAR: R$ %.2lf\n", double(b) * x + double(n) * y);
    return 0;
}
