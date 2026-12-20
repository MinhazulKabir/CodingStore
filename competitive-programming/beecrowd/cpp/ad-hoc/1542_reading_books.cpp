// beecrowd 1542 - Reading Books (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1542

#include <cstdio>

int main() {
    int p, q, d, page;
    while (std::scanf("%d", &q) == 1 && q != 0) {
        std::scanf("%d%d", &d, &p);
        page = (q * d * p) / (p - q);
        if (page == 1)
            std::printf("1 pagina\n");
        else
            std::printf("%d paginas\n", page);
    }
    return 0;
}
