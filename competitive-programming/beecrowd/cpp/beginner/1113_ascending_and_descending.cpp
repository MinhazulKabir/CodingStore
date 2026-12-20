// beecrowd 1113 - Ascending and Descending (Beginner)
// https://judge.beecrowd.com/en/problems/view/1113

#include <cstdio>

int main() {
    int a, b;
    while (std::scanf("%d %d", &a, &b) == 2 && a != b)
        if (a < b)
            std::printf("Crescente\n");
    else
        std::printf("Decrescente\n");
    return 0;
}
