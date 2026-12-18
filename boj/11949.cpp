#include <iostream>

void swap(int &a, int &b) {
    int tmp = a;
    a = b;
    b = tmp;
}

int main() {
    int n, m;
    int A[101];
    std::cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        std::cin >> A[i];
    }
    for(int k = 1; k <= m; k++) {
        for(int i = 1; i < n; i++) {
            if(A[i] % k > A[i+1] % k) swap(A[i], A[i+1]);
        }
    }
    for(int i = 1; i <= n; i++) {
        std::cout << A[i] << std::endl;
    }
    return 0;
}