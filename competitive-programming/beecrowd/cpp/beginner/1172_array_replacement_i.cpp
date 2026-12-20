// beecrowd 1172 - Array Replacement I (Beginner)
// https://judge.beecrowd.com/en/problems/view/1172

#include <cstdio>

int main() {
    int i, a[10];
    for (i = 0; i < 10; i++) {
        std::scanf("%d", &a[i]);
        if (a[i] <= 0) {
            std::printf("X[%d] = 1\n", i);
        } else {
            std::printf("X[%d] = %d\n", i, a[i]);
        }
    }
    return 0;
}
