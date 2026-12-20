// beecrowd 1071 - Sum of Consecutive Odd Numbers I (Beginner)
// https://judge.beecrowd.com/en/problems/view/1071

#include <cstdio>

int main() {
    int a, b, sum = 0, i;
    std::scanf("%d %d", &a, &b);
    if (a > b) {
        for (i = b + 1; i < a; i++) {
            if (i % 2 != 0) {
                sum += i;
            }
        }
        std::printf("%d\n", sum);
    } else {
        for (i = a + 1; i < b; i++) {
            if (i % 2 != 0) {
                sum += i;
            }
        }
        std::printf("%d\n", sum);
    }
    return 0;
}
