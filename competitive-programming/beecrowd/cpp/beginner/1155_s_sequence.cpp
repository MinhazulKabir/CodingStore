// beecrowd 1155 - S Sequence (Beginner)
// https://judge.beecrowd.com/en/problems/view/1155

#include <cstdio>

int main() {
    double n, i, sum = 0;
    for (i = 1; i <= 100; i++) {
        n = 1 / i;
        sum += n;
    }
    std::printf("%.2lf\n", sum);
    return 0;
}
