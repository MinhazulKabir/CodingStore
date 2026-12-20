// beecrowd 1133 - Rest of a Division (Beginner)
// https://judge.beecrowd.com/en/problems/view/1133

#include <cstdio>

int main() {
    int a, b, i, swp;
    std::scanf("%d%d", &a, &b);
    if (a > b) {
        swp = a;
        a = b;
        b = swp;
    }
    for (i = a + 1; i < b; i++) {
        if (i % 5 == 2)
            std::printf("%d\n", i);
        else if (i % 5 == 3)
            std::printf("%d\n", i);
    }
    return 0;
}
