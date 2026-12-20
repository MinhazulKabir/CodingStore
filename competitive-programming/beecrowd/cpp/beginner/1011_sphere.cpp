// beecrowd 1011 - Sphere (Beginner)
// https://judge.beecrowd.com/en/problems/view/1011

#include <cstdio>

int main() {
    int R;
    double pi = 3.14159, a;
    std::scanf("%d", &R);
    a = (4.0 / 3) * pi * double(R) * double(R) * double(R);
    std::printf("VOLUME = %.3lf\n", a);
    return 0;
}
