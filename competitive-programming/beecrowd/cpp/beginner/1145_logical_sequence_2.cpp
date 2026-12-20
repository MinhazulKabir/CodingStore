// beecrowd 1145 - Logical Sequence 2 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1145

#include <cstdio>

int main() {
    int j, a, i, b, c = 1;
    std::scanf("%d%d", &a, &b);
    for (i = 1; i <= b; i += a) {
        for (j = 1; j <= a; j++) {
            std::printf("%d", c);
            if (j != a) {
                std::printf(" ");
            }
            c++;
        }
        std::printf("\n");
    }
    return 0;
}
