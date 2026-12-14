#include <iostream>
using namespace std;
int main() {
    int a,b, maxvalue;
    cin >> a >> b;
    if (a > b) {
        maxvalue = a;
    } else {
        maxvalue = b;
    }
    cout << maxvalue;
    double sorce = 8.0;
    char grade;

    return 0;
}
#include <iostream>
using namespace std;
int main() 
    int choice = 1;
    switch (choice) {
        case 1: cout << "chuoi"; break;
        case 2: cout << "Cam"; break;
        case 3: cout << "xoai"; break;
        case 0: cout << "buoi"; break;
        default: cout << "Khong hop le";
return 0;
    }