#include <iostream>
using namespace std;

// Định nghĩa hàm theo nguyên mẫu đề bài cho
void maxmin(int a, int b, int c, int &max, int &min) {
    // Giả định số đầu tiên là lớn nhất và nhỏ nhất
    max = a;
    min = a;

    // So sánh với b
    if (b > max) max = b;
    if (b < min) min = b;

    // So sánh với c
    if (c > max) max = c;
    if (c < min) min = c;
}

int main() {
    int x, y, z;
    int giaTriMax, giaTriMin;

    cout << "Nhap vao 3 so nguyen: ";
    cin >> x >> y >> z;

    // Gọi hàm: giaTriMax và giaTriMin sẽ bị thay đổi trực tiếp bên trong hàm
    maxmin(x, y, z, giaTriMax, giaTriMin);

    cout << "Gia tri lon nhat la: " << giaTriMax << endl;
    cout << "Gia tri nho nhat la: " << giaTriMin << endl;

    return 0;
}
