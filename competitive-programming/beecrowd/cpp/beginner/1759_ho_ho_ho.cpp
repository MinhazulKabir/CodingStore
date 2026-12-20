// beecrowd 1759 - Ho Ho Ho (Beginner)
// https://judge.beecrowd.com/en/problems/view/1759

#include <cstdio>

int main() {
    int i;
    int n;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::printf("Ho");
        if (i < n - 1)
            std::printf(" ");
        if (i == (n - 1))
            std::printf("!\n");
    }

    return 0;
}
