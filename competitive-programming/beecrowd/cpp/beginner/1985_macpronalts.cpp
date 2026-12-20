// beecrowd 1985 - MacPRONALTS (Beginner)
// https://judge.beecrowd.com/en/problems/view/1985

#include <cstdio>

int main() {
    int a, b, n, i;
    double sum = 0;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::scanf("%d%d", &a, &b); {
            if (a == 1001) {
                sum += double(b) * 1.5;
            }
            if (a == 1002) {
                sum += double(b) * 2.5;
            }
            if (a == 1003) {
                sum += double(b) * 3.5;
            }
            if (a == 1004) {
                sum += double(b) * 4.5;
            }
            if (a == 1005) {
                sum += double(b) * 5.5;
            }
        }
    }
    std::printf("%.2lf\n", sum);
    return 0;
}
