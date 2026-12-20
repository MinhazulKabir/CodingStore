// beecrowd 1037 - Interval (Beginner)
// https://judge.beecrowd.com/en/problems/view/1037

#include <cstdio>

int main() {
    double a;
    std::scanf("%lf", &a);
    if (a >= 0 && a <= 25)
        std::printf("Intervalo [0,25]\n");
    if (a > 25 && a <= 50)
        std::printf("Intervalo (25,50]\n");
    if (a > 50 && a <= 75)
        std::printf("Intervalo (50,75]\n");
    if (a > 75 && a <= 100)
        std::printf("Intervalo (75,100]\n");
    if (a < 0 || a > 100)
        std::printf("Fora de intervalo\n");

    return 0;
}
