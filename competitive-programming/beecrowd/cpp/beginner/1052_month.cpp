// beecrowd 1052 - Month (Beginner)
// https://judge.beecrowd.com/en/problems/view/1052

#include <cstdio>

int main() {
    static const char *const kMonths[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };

    int month;
    if (std::scanf("%d", &month) == 1 && month >= 1 && month <= 12) {
        std::printf("%s\n", kMonths[month - 1]);
    }
    return 0;
}
