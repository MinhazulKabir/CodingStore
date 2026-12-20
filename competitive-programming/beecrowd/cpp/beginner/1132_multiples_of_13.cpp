// beecrowd 1132 - Multiples of 13 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1132

#include <cstdio>

int main() {
    int a, b, i, sum = 0;
    std::scanf("%d %d", &a, &b);
    if (a > b) {
        for (i = b; i <= a; i++) {
            if (i % 13 != 0)
                sum += i;
        }
        std::printf("%d\n", sum);
    } else {
        for (i = a; i <= b; i++) {
            if (i % 13 != 0)
                sum += i;
        }
        std::printf("%d\n", sum);
    }

    return 0;
}
