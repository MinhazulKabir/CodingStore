// beecrowd 1151 - Easy Fibonacci (Beginner)
// https://judge.beecrowd.com/en/problems/view/1151

#include <cstdio>

int main() {
    int a = 0, b = 1, c = 0, i, n;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        if (i <= 1) {
            c = i;
        } else {
            c = a + b;
            a = b;
            b = c;
        }
        std::printf("%d", c);
        if (i < n - 1) {
            std::printf(" ");
        }
    }
    std::printf("\n");
    return 0;
}
