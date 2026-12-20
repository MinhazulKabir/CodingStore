// beecrowd 1067 - Odd Numbers (Beginner)
// https://judge.beecrowd.com/en/problems/view/1067

#include <cstdio>

int main() {
    int d;
    std::scanf("%d", &d);
    if (d % 2 == 0) {
        for (int i = 1; i < d; i += 2) {
            std::printf("%d\n", i);
        }
    } else {
        for (int i = 1; i <= d; i += 2) {
            std::printf("%d\n", i);
        }
    }
    return 0;
}
