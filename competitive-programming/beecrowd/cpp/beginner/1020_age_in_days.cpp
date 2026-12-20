// beecrowd 1020 - Age in Days (Beginner)
// https://judge.beecrowd.com/en/problems/view/1020

#include <cstdio>

int main() {
    int n, y, m, d;
    std::scanf("%d", &n);
    y = n / 365;
    m = (n % 365) / 30;
    d = ((n % 365) % 30);
    std::printf("%d ano(s)\n%d mes(es)\n%d dia(s)\n", y, m, d);
    return 0;
}
