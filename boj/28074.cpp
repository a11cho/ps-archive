#include <iostream>
#include <string>

int main() {
    std::string s;
    std::cin >> s;
    bool f = s.find("M") != std::string::npos;
    f &= s.find("O") != std::string::npos;
    f &= s.find("B") != std::string::npos;
    f &= s.find("I") != std::string::npos;
    f &= s.find("S") != std::string::npos;

    if(f) {
        std::cout << "YES";
    }
    else {
        std::cout << "NO";
    }
    return 0;
}