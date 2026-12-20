// beecrowd 1175 - Array change I (Beginner)
// https://judge.beecrowd.com/en/problems/view/1175

#include <cstdio>

int main() {
    int i, j = 0, a[20];
    for (i = 0; i < 20; i++) {
        std::scanf("%d", &a[i]);
    }

    for (i = 19; i >= 0; i--) {
        std::printf("N[%d] = %d\n", j, a[i]);
        j++;
    }
    return 0;
}
