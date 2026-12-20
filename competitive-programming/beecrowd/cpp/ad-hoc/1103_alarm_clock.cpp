// beecrowd 1103 - Alarm Clock (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1103

#include <cstdio>

int main() {
    int h1, m1, h2, m2;
    while (std::scanf("%d %d %d %d", &h1, &m1, &h2, &m2) == 4) {
        if (h1 == 0 && m1 == 0 && h2 == 0 && m2 == 0) {
            break;
        }

        int duration = (h2 * 60 + m2) - (h1 * 60 + m1);
        if (duration <= 0) {
            duration += 24 * 60;
        }
        std::printf("%d\n", duration);
    }
    return 0;
}
