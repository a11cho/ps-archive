#include <iostream>
#include <algorithm>
#include <string>

int n = 0;
int a[] = {3, 2, 1, 2, 3, 3, 3, 3, 1, 1, 3, 1, 3, 3, 1, 2, 2, 2, 1, 2, 1, 1, 2, 2, 2, 1};

int main() {

    std::string s;
    std::cin >> s;
    std::for_each(s.begin(), s.end(), [](auto c){n += a[c-'A'];});
    if(n%2) {
        std::cout << "I'm a winner!";
    }
    else {
        std::cout << "You're the winner?";
    }
    return 0;
}