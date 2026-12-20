// beecrowd 1143 - Squared and Cubic (Beginner)
// https://judge.beecrowd.com/en/problems/view/1143

#include <cstdio>

int main() {
    int a, j;
    std::scanf("%d", &a);
    for (j = 1; j <= a; j++) {
        std::printf("%d %d %d\n", j, j * j, j * j * j);
    }

    return 0;
}
