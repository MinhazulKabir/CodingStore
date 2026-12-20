// beecrowd 1987 - Divisibility by 3 (Ad-Hoc)
// https://judge.beecrowd.com/en/problems/view/1987

#include <iostream>
#include <string>

int main() {
    int length;
    std::string digits;
    while (std::cin >> length >> digits) {
        int sum = 0;
        for (char ch : digits) {
            if (ch >= '0' && ch <= '9') {
                sum += ch - '0';
            }
        }
        std::cout << sum << (sum % 3 == 0 ? " sim" : " nao") << '\n';
    }
    return 0;
}
