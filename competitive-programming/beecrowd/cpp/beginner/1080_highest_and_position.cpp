// beecrowd 1080 - Highest and Position (Beginner)
// https://judge.beecrowd.com/en/problems/view/1080

#include <cstdio>

int main() {
    int a, i, p = 0, high, low;
    low = -1;
    for (i = 1; i <= 100; i++) {
        std::scanf("%d", &a);
        if (a > low) {
            high = a;
            p = i;
            low = a;
        }
    }
    std::printf("%d\n%d\n", high, p);
    return 0;
}
