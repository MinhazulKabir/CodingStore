// beecrowd 1099 - Sum of Consecutive Odd Numbers II (Beginner)
// https://judge.beecrowd.com/en/problems/view/1099

#include <cstdio>

int main() {
    int sum, a, b, i, j, n;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::scanf("%d%d", &a, &b);
        sum = 0;
        if (a > b) {
            for (j = b + 1; j < a; j++) {
                if (j % 2 != 0)
                    sum += j;
            }
        } else {
            for (j = a + 1; j < b; j++) {
                if (j % 2 != 0)
                    sum += j;
            }
        }
        std::printf("%d\n", sum);
    }

    return 0;
}
