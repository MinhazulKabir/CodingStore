// beecrowd 1116 - Dividing X by Y (Beginner)
// https://judge.beecrowd.com/en/problems/view/1116

#include <cstdio>

int main() {
    int a, i;
    double x, y;
    std::scanf("%d", &a);
    for (i = 0; i < a; i++) {
        std::scanf("%lf %lf", &x, &y);
        if (y == 0) {
            std::printf("divisao impossivel\n");
        } else {
            std::printf("%.1lf\n", (x / y));
        }
    }
    return 0;
}
