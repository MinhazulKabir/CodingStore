// beecrowd 1013 - The Greatest (Beginner)
// https://judge.beecrowd.com/en/problems/view/1013

#include <cstdio>
#include <cstdlib>

int main() {
    int a, b, c;
    if (std::scanf("%d %d %d", &a, &b, &c) != 3) {
        return 0;
    }

    int max_ab = (a + b + std::abs(a - b)) / 2;
    int max_all = (max_ab + c + std::abs(max_ab - c)) / 2;
    std::printf("%d eh o maior\n", max_all);
    return 0;
}
