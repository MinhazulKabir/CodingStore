// beecrowd 1134 - Type of Fuel (Beginner)
// https://judge.beecrowd.com/en/problems/view/1134

#include <cstdio>

int main() {
    int Alcohol = 0, Gasoline = 0, Diesel = 0, n;
    while (std::scanf("%d", &n) == 1 && n != 4) {
        if (n == 1) {
            Alcohol++;
        }
        if (n == 2) {
            Gasoline++;
        }
        if (n == 3) {
            Diesel++;
        }
    }
    std::printf("MUITO OBRIGADO\nAlcool: %d\nGasolina: %d\nDiesel: %d\n", Alcohol, Gasoline, Diesel);
    return 0;
}
