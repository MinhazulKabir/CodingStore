// beecrowd 1114 - Fixed Password (Beginner)
// https://judge.beecrowd.com/en/problems/view/1114

#include <cstdio>

int main() {
    int a;
    while (std::scanf("%d", &a) == 1) {
        if (a == 2002) {
            std::printf("Acesso Permitido\n");
            break;
        } else {
            std::printf("Senha Invalida\n");
        }
    }
    return 0;
}
