// beecrowd 1075 - Remaining 2 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1075

#include <cstdio>

int main() {
    int n;
    std::scanf("%d", &n);
    for (int i = 2; i < 10000; i += n) {
        std::printf("%d\n", i);
    }
    return 0;
}
