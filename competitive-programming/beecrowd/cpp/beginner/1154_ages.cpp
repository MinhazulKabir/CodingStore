// beecrowd 1154 - Ages (Beginner)
// https://judge.beecrowd.com/en/problems/view/1154

#include <cstdio>

int main() {
    int age;
    long long sum = 0;
    int count = 0;

    while (std::scanf("%d", &age) == 1 && age >= 0) {
        sum += age;
        count++;
    }

    if (count > 0) {
        std::printf("%.2f\n", static_cast<double>(sum) / count);
    }
    return 0;
}
