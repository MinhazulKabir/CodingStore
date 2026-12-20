// beecrowd 1101 - Sequence of Numbers and Sum (Beginner)
// https://judge.beecrowd.com/en/problems/view/1101

#include <cstdio>

int main() {
    int a, b, i, sum;
    while (std::scanf("%d%d", &a, &b) == 2 && a > 0 && b > 0) {
        sum = 0;
        if (a > b) {
            for (i = b; i <= a; i++) {
                std::printf("%d ", i);
                sum += i;
            }
            std::printf("Sum=%d\n", sum);
        } else {
            for (i = a; i <= b; i++) {
                std::printf("%d ", i);
                sum += i;
            }
            std::printf("Sum=%d\n", sum);
        }
    }

    return 0;
}
