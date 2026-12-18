#include <iostream>

bool isTriangle(int a, int b, int c) {
    return (a + b > c) && (a + c > b) && (b + c > a);
}

int main() {
    int a, b, c = 1;
    std::cin >> a >> b >> c;

    while(c) {
        if(a==b && b==c) {
            std::cout << "Equilateral" << std::endl;;
        }
        else if(!isTriangle(a, b, c)) {
            std::cout << "Invalid" << std::endl;
        }
        else if(a==b || b==c || a==c) {
            std::cout << "Isosceles" << std::endl;
        }
        else {
            std::cout << "Scalene" << std::endl;
        }
        std::cin >> a >> b >> c;
    }
}