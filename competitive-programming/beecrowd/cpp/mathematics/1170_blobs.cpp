// beecrowd 1170 - Blobs (Mathematics)
// https://judge.beecrowd.com/en/problems/view/1170

#include <cstdio>

int main() {
    int cases;
    if (std::scanf("%d", &cases) != 1) {
        return 0;
    }

    while (cases-- > 0) {
        double food;
        if (std::scanf("%lf", &food) != 1) {
            break;
        }

        int days = 0;
        while (food > 1.0) {
            food /= 2.0;
            days++;
        }
        std::printf("%d dias\n", days);
    }
    return 0;
}
