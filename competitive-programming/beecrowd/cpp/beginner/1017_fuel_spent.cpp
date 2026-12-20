// beecrowd 1017 - Fuel Spent (Beginner)
// https://judge.beecrowd.com/en/problems/view/1017

#include <cstdio>

int main() {
    int a, b;
    std::scanf("%d %d", &a, &b);
    double c = (double)a * (double)b / 12;
    std::printf("%.3lf\n", c);
    return 0;
}
