#include <iostream>
using namespace std;

int main() {
    string nama, nim;
    int nilai, kategori;

    cout << "Nama : ";
    getline(cin, nama);

    cout << "NIM  : ";
    cin >> nim;

    cout << "Masukkan nilai (0-100): ";
    cin >> nilai;

    if (nilai < 0 || nilai > 100) {
        cout << "Nilai tidak valid!";
        return 0;
    }

    if (nilai >= 85) {
        kategori = 1;
    }
    else if (nilai >= 75) {
        kategori = 2;
    }
    else if (nilai >= 65) {
        kategori = 3;
    }
    else if (nilai >= 50) {
        kategori = 4;
    }
    else {
        kategori = 5;
    }

    switch (kategori) {
        case 1:
            cout << "Grade A";
            break;
        case 2:
            cout << "Grade B";
            break;
        case 3:
            cout << "Grade C";
            break;
        case 4:
            cout << "Grade D";
            break;
        case 5:
            cout << "Grade E";
            break;
    }

    return 0;
}

