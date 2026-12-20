// beecrowd 1168 - LED (Strings)
// https://judge.beecrowd.com/en/problems/view/1168

#include <iostream>
#include <string>

int main() {
    static constexpr int kSegments[10] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};

    int cases;
    if (!(std::cin >> cases)) {
        return 0;
    }

    std::string digits;
    while (cases-- > 0 && std::cin >> digits) {
        int total_leds = 0;
        for (char ch : digits) {
            if (ch >= '0' && ch <= '9') {
                total_leds += kSegments[ch - '0'];
            }
        }
        std::cout << total_leds << " leds\n";
    }
    return 0;
}
