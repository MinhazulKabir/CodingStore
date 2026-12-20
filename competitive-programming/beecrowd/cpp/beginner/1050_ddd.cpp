// beecrowd 1050 - DDD (Beginner)
// https://judge.beecrowd.com/en/problems/view/1050

#include <cstdio>

int main() {
    int d;
    std::scanf("%d", &d);
    if (d == 61)
        std::printf("Brasilia\n");
    else if (d == 71)
        std::printf("Salvador\n");
    else if (d == 11)
        std::printf("Sao Paulo\n");
    else if (d == 21)
        std::printf("Rio de Janeiro\n");
    else if (d == 32)
        std::printf("Juiz de Fora\n");
    else if (d == 19)
        std::printf("Campinas\n");
    else if (d == 27)
        std::printf("Vitoria\n");
    else if (d == 31)
        std::printf("Belo Horizonte\n");
    else
        std::printf("DDD nao cadastrado\n");
    return 0;
}
