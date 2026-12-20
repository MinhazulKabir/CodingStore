// beecrowd 1159 - Sum of Consecutive Even Numbers (Beginner)
// https://judge.beecrowd.com/en/problems/view/1159

#include <cstdio>

int main() {
    int n, sum, i;
    while (std::scanf("%d", &n) == 1 && n != 0) {
        sum = 0;
        if (n % 2 != 0) {
            n++;
            for (i = n; i < n + 10; i += 2) {
                sum += i;
            }
        } else {
            for (i = n; i < n + 10; i += 2) {
                sum += i;
            }
        }
        std::printf("%d\n", sum);
    }
    return 0;
}
