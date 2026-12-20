// beecrowd 1158 - Sum of Consecutive Odd Numbers III (Beginner)
// https://judge.beecrowd.com/en/problems/view/1158

#include <cstdio>

int main() {
    int a, b, n, sum;
    std::scanf("%d", &n);
    int i, j;
    for (i = 1; i <= n; i++) {
        std::scanf("%d%d", &a, &b);
        sum = 0;
        if (a % 2 != 0) {
            for (j = 0; j < b; j++) {
                sum += a;
                a += 2;
            }
        } else {
            a = a + 1;
            for (j = 0; j < b; j++) {
                sum += a;
                a += 2;
            }
        }
        std::printf("%d\n", sum);
    }
    return 0;
}
