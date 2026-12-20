// beecrowd 1021 - Banknotes and Coins (Beginner)
// https://judge.beecrowd.com/en/problems/view/1021

#include <cmath>
#include <cstdio>

int main() {
    double amount;
    if (std::scanf("%lf", &amount) != 1) {
        return 0;
    }

    long long total_cents = std::llround(amount * 100.0);
    constexpr int kNotes[] = {10000, 5000, 2000, 1000, 500, 200};
    constexpr int kCoins[] = {100, 50, 25, 10, 5, 1};

    std::printf("NOTAS:\n");
    for (int note : kNotes) {
        long long count = total_cents / note;
        total_cents %= note;
        std::printf("%lld nota(s) de R$ %.2f\n", count, note / 100.0);
    }

    std::printf("MOEDAS:\n");
    for (int coin : kCoins) {
        long long count = total_cents / coin;
        total_cents %= coin;
        std::printf("%lld moeda(s) de R$ %.2f\n", count, coin / 100.0);
    }

    return 0;
}
