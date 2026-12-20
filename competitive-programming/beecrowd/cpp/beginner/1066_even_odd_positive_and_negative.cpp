// beecrowd 1066 - Even, Odd, Positive and Negative (Beginner)
// https://judge.beecrowd.com/en/problems/view/1066

#include <cstdio>

int main() {
    int i, a, pos = 0, neg = 0, even = 0, odd = 0;
    for (i = 0; i < 5; i++) {
        std::scanf("%d", &a);
        if (a > 0) {
            pos++;
        }
        if (a < 0) {
            neg++;
        }
        if (a % 2 == 0) {
            even++;
        }
        if (a % 2 != 0) {
            odd++;
        }
    }
    std::printf("%d valor(es) par(es)\n%d valor(es) impar(es)\n%d valor(es) positivo(s)\n%d valor(es) negativo(s)\n", even, odd, pos, neg);
    return 0;
}
