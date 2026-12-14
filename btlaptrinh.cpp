#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // Gia ve tung hang ghe (do la)
    const double PRICE_A = 15.0;
    const double PRICE_B = 12.0;
    const double PRICE_C = 9.0;

    int ticketsA, ticketsB, ticketsC; // So ve ban duoc
    double total;                     // Tong tien thu duoc

    cout << "Nhap so ve hang A: ";
    cin >> ticketsA;
    cout << "Nhap so ve hang B: ";
    cin >> ticketsB;
    cout << "Nhap so ve hang C: ";
    cin >> ticketsC;

    total = ticketsA * PRICE_A + ticketsB * PRICE_B + ticketsC * PRICE_C;

    cout << fixed << showpoint << setprecision(2);
    cout << "Tong so tien thu duoc: $" << total << endl;

    return 0;
}