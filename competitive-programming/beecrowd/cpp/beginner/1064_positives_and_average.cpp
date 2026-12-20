// beecrowd 1064 - Positives and Average (Beginner)
// https://judge.beecrowd.com/en/problems/view/1064

#include <cstdio>

int main() {
    double a, sum = 0, avg;
    int i, n = 0;
    for (i = 0; i < 6; i++) {
        std::scanf("%lf", &a);
        if (a > 0) {
            n++;
            sum = sum + a;
        }
    }
    avg = (sum / n);
    std::printf("%d valores positivos\n%.1lf\n", n, avg);
    return 0;
}
