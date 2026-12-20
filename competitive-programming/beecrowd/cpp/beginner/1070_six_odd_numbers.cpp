// beecrowd 1070 - Six Odd Numbers (Beginner)
// https://judge.beecrowd.com/en/problems/view/1070

#include <cstdio>

int main() {
    int d;
    std::scanf("%d", &d);
    if (d % 2 == 0) {
        for (int i = d + 1; i < d + 12; i += 2) {
            std::printf("%d\n", i);
        }
    } else {
        for (int i = d; i < d + 12; i += 2) {
            std::printf("%d\n", i);
        }
    }
    return 0;
}
