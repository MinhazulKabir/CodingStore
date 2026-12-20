// beecrowd 1144 - Logical Sequence (Beginner)
// https://judge.beecrowd.com/en/problems/view/1144

#include <cstdio>

int main() {
    int a, j;
    std::scanf("%d", &a);
    for (j = 1; j <= a; j++) {
        std::printf("%d %d %d\n", j, j * j, j * j * j);
        std::printf("%d %d %d\n", j, j * j + 1, j * j * j + 1);
    }

    return 0;
}
