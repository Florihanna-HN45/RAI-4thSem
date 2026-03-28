#include <iostream>
#include <string>
#include <algorithm> // Thư viện chứa hàm transform

using namespace std;

int main() {
    string s;
    cout << "Nhap xau: ";
    getline(cin, s); // Dùng getline để đọc được cả dấu cách

    string s_upper = s;
    string s_lower = s;

    // Chuyển thành chữ hoa
    for (int i = 0; i < s_upper.length(); i++) {
        s_upper[i] = toupper(s_upper[i]);
    }

    // Chuyển thành chữ thường
    for (int i = 0; i < s_lower.length(); i++) {
        s_lower[i] = tolower(s_lower[i]);
    }

    cout << "In ra: " << s_upper << " va " << s_lower << endl;

    return 0;
}
