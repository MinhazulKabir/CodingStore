// beecrowd 1038 - Snack (Beginner)
// https://judge.beecrowd.com/en/problems/view/1038

#include <cstdio>

int main() {
    int n;
    double a;
    std::scanf("%d %lf", &n, &a);
    switch (n) {
        case 1:
        std::printf("Total: R$ %.2lf\n", a * 4.00);
        break;
        case 2:
        std::printf("Total: R$ %.2lf\n", a * 4.50);
        break;
        case 3:
        std::printf("Total: R$ %.2lf\n", a * 5.00);
        break;
        case 4:
        std::printf("Total: R$ %.2lf\n", a * 2.00);
        break;
        case 5:
        std::printf("Total: R$ %.2lf\n", a * 1.50);
        break;
    }
    return 0;
}
