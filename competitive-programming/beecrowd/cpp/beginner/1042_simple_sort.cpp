// beecrowd 1042 - Simple Sort (Beginner)
// https://judge.beecrowd.com/en/problems/view/1042

#include <cstdio>

int main() {
    int a[10], b[10], temp, i, j;
    for (i = 0; i < 3; i++) {
        std::scanf("%d", &a[i]);
        b[i] = a[i];
    }
    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 3; j++) {
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        std::printf("%d\n", a[i]);
    }
    std::printf("\n");
    for (i = 0; i < 3; i++) {
        std::printf("%d\n", b[i]);
    }
    return 0;
}
