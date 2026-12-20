// beecrowd 1035 - Selection Test 1 (Beginner)
// https://judge.beecrowd.com/en/problems/view/1035

#include <cstdio>

int main()

{
    int a, b, c, d;

    std::scanf("%d %d %d %d", &a, &b, &c, &d);

    if (b > c && d > a && ((c + d) > (a + b)) && c > 0 && d > 0 && a % 2 == 0)

        {
            std::printf("Valores aceitos\n");
    }

    else std::printf("Valores nao aceitos\n");

    return 0;
}
