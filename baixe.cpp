#include <iostream>
using namespace std;

int main() {
    double tong_so_tien;
    cin >> tong_so_tien;
    if (tong_so_tien > 500000) {
        cout << "giảm 100%";
    } else {
        cout << "mày thích trêu anh tao";
    }
    return 0;
}