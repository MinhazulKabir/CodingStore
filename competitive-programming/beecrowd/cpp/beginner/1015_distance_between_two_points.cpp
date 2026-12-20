// beecrowd 1015 - Distance Between Two Points (Beginner)
// https://judge.beecrowd.com/en/problems/view/1015

#include <cmath>
#include <cstdio>

int main() {
    double x1, y1, x2, y2;
    if (std::scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2) != 4) {
        return 0;
    }

    std::printf("%.4f\n", std::hypot(x2 - x1, y2 - y1));
    return 0;
}
