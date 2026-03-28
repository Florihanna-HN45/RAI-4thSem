#include <iostream>
using namespace std;

// Hàm mẫu tìm UCLN sử dụng thuật toán Euclid
template <typename T>
T findGCD(T a, T b) {
    while (b != 0) {
        T temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int m = 48, n = 18;
    cout << "UCLN cua " << m << " va " << n << " la: " << findGCD(m, n) << endl;

    long x = 123456789, y = 987654321;
    cout << "UCLN cua hai so long lon la: " << findGCD(x, y) << endl;

    return 0;
}
