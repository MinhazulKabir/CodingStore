// beecrowd 1094 - Experiments (Beginner)
// https://judge.beecrowd.com/en/problems/view/1094

#include <cstdio>

int main() {
    int n;
    if (std::scanf("%d", &n) != 1) {
        return 0;
    }

    int rabbits = 0, rats = 0, frogs = 0, total = 0;
    for (int i = 0; i < n; i++) {
        int count;
        char type;
        if (std::scanf("%d %c", &count, &type) != 2) {
            break;
        }
        total += count;
        if (type == 'C') {
            rabbits += count;
        } else if (type == 'R') {
            rats += count;
        } else if (type == 'S') {
            frogs += count;
        }
    }

    std::printf("Total: %d cobaias\n", total);
    std::printf("Total de coelhos: %d\n", rabbits);
    std::printf("Total de ratos: %d\n", rats);
    std::printf("Total de sapos: %d\n", frogs);
    if (total > 0) {
        std::printf("Percentual de coelhos: %.2f %%\n", (rabbits * 100.0) / total);
        std::printf("Percentual de ratos: %.2f %%\n", (rats * 100.0) / total);
        std::printf("Percentual de sapos: %.2f %%\n", (frogs * 100.0) / total);
    }
    return 0;
}
