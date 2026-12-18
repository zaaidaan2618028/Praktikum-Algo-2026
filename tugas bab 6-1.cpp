#include <iostream>
using namespace std;

int main() {
    int angka;
    int hasil = 1;

    cout << "----- Zaaidaan alyaa abdi afif - 2618028 -----" << endl;
    cout << "==================================" << endl;
    cout << "## Program C++ Hitung Faktorial ##" << endl;
    cout << "==================================" << endl;

    cout << "\nInput angka: ";
    cin >> angka;

    if (angka < 0) {
        cout << "Angka tidak boleh negatif!" << endl;
    }
    else {
        cout << angka << "! = ";

        for (int i = 1; i <= angka; i++) {
            hasil = hasil * i;

            cout << i;

            if (i < angka) {
                cout << " * ";
            }
        }

        cout << " = " << hasil << endl;
    }

    cout << "\n----------------------------------" << endl;

    return 0;
}

