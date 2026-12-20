// beecrowd 1096 - Sequence IJ 2 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1096

#include <cstdio>

int main() {
    int i = 1;
    while (i < 10) {
        std::printf("I=%d J=7\n", i);
        std::printf("I=%d J=6\n", i);
        std::printf("I=%d J=5\n", i);
        i += 2;
    }
    return 0;
}
