// beecrowd 1180 - Lowest Number and Position (Beginner)
// https://judge.beecrowd.com/en/problems/view/1180

#include <cstdio>

int main() {
    int n;
    if (std::scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int min_val;
    if (std::scanf("%d", &min_val) != 1) {
        return 0;
    }
    int min_pos = 0;

    for (int i = 1; i < n; i++) {
        int val;
        if (std::scanf("%d", &val) != 1) {
            break;
        }
        if (val < min_val) {
            min_val = val;
            min_pos = i;
        }
    }

    std::printf("Menor valor: %d\nPosicao: %d\n", min_val, min_pos);
    return 0;
}
