#include <iostream>
#include <string>

std::string operator&(std::string s1, std::string s2) {
    int l = s1.length();
    std::string s;
    for(int i = 0; i < l; i++) {
        if(s1[i] == s2[i]) s += s1[i];
    }
    return s;
}

int main() {
    int n;
    std::string s1, s2;
    std::cin >> n >> s1 >> s2;
    std::cout << (s1&s2).length();
}