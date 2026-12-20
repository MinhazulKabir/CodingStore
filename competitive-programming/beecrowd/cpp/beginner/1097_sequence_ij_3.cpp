// beecrowd 1097 - Sequence IJ 3 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1097

#include <cstdio>

int main() {
    int i, j;
    for (i = 1; i < 10; i += 2) {
        for (j = i + 6; j >= i + 4; j--) {
            std::printf("I=%d J=%d\n", i, j);
        }
    }
    return 0;
}
