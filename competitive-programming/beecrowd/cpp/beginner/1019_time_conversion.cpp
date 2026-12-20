// beecrowd 1019 - Time Conversion (Beginner)
// https://judge.beecrowd.com/en/problems/view/1019

#include <cstdio>

int main() {
    int n, h, m, s;
    std::scanf("%d", &n);
    h = n / 3600;
    m = (n % 3600) / 60;
    s = ((n % 3600) % 60);
    std::printf("%d:%d:%d\n", h, m, s);
    return 0;
}
