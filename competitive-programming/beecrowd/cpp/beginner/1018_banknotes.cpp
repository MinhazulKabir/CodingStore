// beecrowd 1018 - Banknotes (Beginner)
// https://judge.beecrowd.com/en/problems/view/1018

#include <cstdio>

int main() {
    int n, a, b, c, d, e, f, g;
    std::scanf("%d", &n);
    a = n / 100;
    b = (n % 100) / 50;
    c = ((n % 100) % 50) / 20;
    d = (((n % 100) % 50) % 20) / 10;
    e = ((((n % 100) % 50) % 20) % 10) / 5;
    f = (((((n % 100) % 50) % 20) % 10) % 5) / 2;
    g = ((((((n % 100) % 50) % 20) % 10) % 5) % 2);
    std::printf("%d\n%d nota(s) de R$ 100,00\n%d nota(s) de R$ 50,00\n%d nota(s) de R$ 20,00\n%d nota(s) de R$ 10,00\n%d nota(s) de R$ 5,00\n%d nota(s) de R$ 2,00\n%d nota(s) de R$ 1,00\n", n, a, b, c, d, e, f, g);
    return 0;
}
