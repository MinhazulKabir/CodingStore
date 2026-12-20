// beecrowd 1198 - Hashmat the Brave Warrior (Mathematics)
// https://judge.beecrowd.com/en/problems/view/1198

#include <cstdio>

int main() {
    long long int a, b;
    while (std::scanf("%lld%lld", &a, &b) != EOF) {
        if (a > b) {
            std::printf("%lld\n", a - b);
        } else {
            std::printf("%lld\n", b - a);
        }
    }
    return 0;
}
