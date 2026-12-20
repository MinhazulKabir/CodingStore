// beecrowd 1041 - Coordinates of a Point (Beginner)
// https://judge.beecrowd.com/en/problems/view/1041

#include <cstdio>

int main() {
    double x, y;
    while (std::scanf("%lf %lf", &x, &y) == 2) {
        if (x == 0.0 && y == 0.0) {
            std::printf("Origem\n");
        } else if (y == 0.0) {
            std::printf("Eixo X\n");
        } else if (x == 0.0) {
            std::printf("Eixo Y\n");
        } else if (x > 0.0 && y > 0.0) {
            std::printf("Q1\n");
        } else if (x < 0.0 && y > 0.0) {
            std::printf("Q2\n");
        } else if (x < 0.0 && y < 0.0) {
            std::printf("Q3\n");
        } else {
            std::printf("Q4\n");
        }
    }
    return 0;
}
