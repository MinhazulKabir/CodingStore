// beecrowd 1943 - Top N (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1943

#include <cstdio>

int main() {
    int n;
    std::scanf("%d", &n);
    if (n <= 1) {
        std::printf("Top 1\n");
    }
    if (n <= 3 && n > 1) {
        std::printf("Top 3\n");
    }
    if (n <= 5 && n > 3) {
        std::printf("Top 5\n");
    }
    if (n <= 10 && n > 5) {
        std::printf("Top 10\n");
    }
    if (n <= 25 && n > 10) {
        std::printf("Top 25\n");
    }
    if (n <= 50 && n > 25) {
        std::printf("Top 50\n");
    }
    if (n <= 100 && n > 50) {
        std::printf("Top 100\n");
    }
    return 0;
}
