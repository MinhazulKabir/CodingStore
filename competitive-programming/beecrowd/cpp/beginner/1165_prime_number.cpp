// beecrowd 1165 - Prime Number (Beginner)
// https://judge.beecrowd.com/en/problems/view/1165

#include <iostream>

static bool is_prime(int x) {
    if (x <= 1) return false;
    if (x == 2) return true;
    if (x % 2 == 0) return false;
    for (int i = 3; i <= x / i; i += 2) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    int cases;
    if (!(std::cin >> cases)) {
        return 0;
    }

    while (cases-- > 0) {
        int x;
        if (!(std::cin >> x)) {
            break;
        }
        std::cout << x << (is_prime(x) ? " eh primo" : " nao eh primo") << '\n';
    }
    return 0;
}
