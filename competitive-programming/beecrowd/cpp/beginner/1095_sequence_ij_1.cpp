// beecrowd 1095 - Sequence IJ 1 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1095

#include <cstdio>

int main() {
    int j = 60, i = 1;
    while (j > -1) {
        std::printf("I=%d J=%d\n", i, j);
        j -= 5;
        i += 3;
    }
    return 0;
}
