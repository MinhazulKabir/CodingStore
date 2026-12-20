// beecrowd 2006 - Identifying Tea (Beginner)
// https://judge.beecrowd.com/en/problems/view/2006

#include <cstdio>

int main() {
    int n, a, c = 0, i;
    std::scanf("%d", &n);
    for (i = 0; i < 5; i++) {
        std::scanf("%d", &a);
        if (n == a) {
            c++;
        }
    }
    std::printf("%d\n", c);
    return 0;
}
