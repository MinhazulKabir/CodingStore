// beecrowd 1866 - Bill (Beginner)
// https://judge.beecrowd.com/en/problems/view/1866

#include <cstdio>

int main() {
    int i;
    int n, a;
    std::scanf("%d", &n);
    for (i = 0; i < n; i++) {
        std::scanf("%d", &a);
        if (a % 2 == 0) {
            std::printf("0\n");
        } else {
            std::printf("1\n");
        }
    }
    return 0;
}
