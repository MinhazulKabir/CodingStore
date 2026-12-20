// beecrowd 1174 - Array Selection I (Beginner)
// https://judge.beecrowd.com/en/problems/view/1174

#include <cstdio>

int main() {
    int i;
    double a[1000];
    for (i = 0; i < 100; i++) {
        std::scanf("%lf", &a[i]);
        if (a[i] <= 10) {
            std::printf("A[%d] = %.1lf\n", i, a[i]);
        }
    }
    return 0;
}
