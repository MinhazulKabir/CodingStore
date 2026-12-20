// beecrowd 1177 - Array Fill II (Beginner)
// https://judge.beecrowd.com/en/problems/view/1177

#include <cstdio>

int main() {
    int n, i, j, c = 0;
    std::scanf("%d", &n);
    for (j = 0; j < 1000; j += n) {
        for (i = 0; i < n; i++) {
            std::printf("N[%d] = %d\n", c, i);
            c++;
            if (c == 1000)
                break;
        }
    }
    return 0;
}
