#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;
    while(n) {
        std::string s;
        std::cin  >> s;
        if((s[s.length() - 1] - '0')% 2) {
            std::cout << "odd" << std::endl;
        }
        else {
            std::cout << "even" << std::endl;
        }

        n--;
    }
}