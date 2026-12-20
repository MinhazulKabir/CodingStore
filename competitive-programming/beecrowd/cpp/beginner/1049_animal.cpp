// beecrowd 1049 - Animal (Beginner)
// https://judge.beecrowd.com/en/problems/view/1049

#include <iostream>
#include <string>

int main() {
    std::string a, b, c;
    if (!(std::cin >> a >> b >> c)) {
        return 0;
    }

    if (a == "vertebrado") {
        if (b == "ave") {
            std::cout << (c == "carnivoro" ? "aguia" : "pomba") << '\n';
        } else {
            std::cout << (c == "onivoro" ? "homem" : "vaca") << '\n';
        }
    } else {
        if (b == "inseto") {
            std::cout << (c == "hematofago" ? "pulga" : "lagarta") << '\n';
        } else {
            std::cout << (c == "hematofago" ? "sanguessuga" : "minhoca") << '\n';
        }
    }

    return 0;
}
