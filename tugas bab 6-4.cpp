#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "===== Zaaidaan Alyaa Abdi Afif =====\n";
    cout << "===== 2618028 =====\n";
    cout << "===== PROGRAM DERET CAMPUR LOGIKA =====\n\n";

    cout << "Masukkan jumlah angka: ";
    cin >> n;

    cout << "\n=== Deret Campur Logika ===\n";
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            cout << (i * 2) << " ";
        } else if (i % 3 == 0) {
            cout << (i + 3) << " ";
        } else {
            cout << i << " ";
        }
    }
    cout << "\n";

    return 0;
}

