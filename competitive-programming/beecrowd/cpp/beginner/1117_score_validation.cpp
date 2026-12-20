// beecrowd 1117 - Score Validation (Beginner)
// https://judge.beecrowd.com/en/problems/view/1117

#include <cstdio>

int main() {
    int c = 0;
    double sum = 0, n, avg;
    while (std::scanf("%lf", &n) == 1) {
        if (n >= 0 && n <= 10) {
            c++;
            sum += n;
            if (c == 2) {
                avg = sum / 2;
                std::printf("media = %.2lf\n", avg);
                break;
            }
        } else {
            std::printf("nota invalida\n");
        }
    }
    return 0;
}
