#include <iostream>
using namespace std;

int main() {
    cout << "===== Zaaidaan Alyaa Abdi Afif =====\n";
    cout << "===== 2618028 =====\n";

    int n;
    cout << "1. Membuat Kotak Angka Diagonal\n";
    cout << "   Masukkan ukuran kotak: ";
    cin >> n;
    cout << "\n";

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == j) {
                cout << "4 ";
            } else {
                cout << "0 ";
            }
        }
        cout << "\n";
    }
    cout << "\n";

    int m;
    cout << "2. Membuat Segitiga Terbalik Genap\n";
    cout << "   Masukkan ukuran segitiga: ";
    cin >> m;
    cout << "\n";

    int i = m;
    while (i >= 1) {
        int j = 1;
        int angka = 2;
        while (j <= i) {
            cout << angka << " ";
            angka += 2;
            j++;
        }
        cout << "\n";
        i--;
    }
    cout << "\n";

    int k;
    cout << "3. Membuat Segitiga Siku-siku Huruf\n";
    cout << "   Masukkan ukuran segitiga siku-siku: ";
    cin >> k;
    cout << "\n";

    int baris = 1;
    do {
        int kolom = 1;
        char huruf = 'A';
        do {
            cout << huruf << " ";
            huruf++;
            kolom++;
        } while (kolom <= baris);
        cout << "\n";
        baris++;
    } while (baris <= k);

    return 0;
}

