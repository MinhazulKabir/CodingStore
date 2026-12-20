// beecrowd 1564 - Brazil World Cup (Beginner)
// https://judge.beecrowd.com/en/problems/view/1564

#include <cstdio>

int main() {
    int n;
    while (std::scanf("%d", &n) != EOF) {
        if (n == 0) {
            std::printf("vai ter copa!\n");
        } else {
            std::printf("vai ter duas!\n");
        }
    }
    return 0;
}
