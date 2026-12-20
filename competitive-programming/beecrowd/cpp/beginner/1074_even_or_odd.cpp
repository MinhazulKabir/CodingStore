// beecrowd 1074 - Even or Odd (Beginner)
// https://judge.beecrowd.com/en/problems/view/1074

#include <cstdio>

int main() {
    int n, a;
    std::scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        std::scanf("%d", &a);
        if (a == 0)
            std::printf("NULL\n");
        if (a > 0) {
            if (a % 2 == 0)
                std::printf("EVEN POSITIVE\n");
            else
                std::printf("ODD POSITIVE\n");
        } else if (a < 0) {
            if (a % 2 != 0)
                std::printf("ODD NEGATIVE\n");
            else
                std::printf("EVEN NEGATIVE\n");
        }
    }
    return 0;
}
