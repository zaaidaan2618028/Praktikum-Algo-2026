#include <iostream>
using namespace std;

int main() {
    string nama, nim;
    int pilihan;
    float sisi, panjang, lebar, alas, tinggi, luas;

    cout << "Masukkan Nama : ";
    getline(cin, nama);

    cout << "Masukkan NIM  : ";
    cin >> nim;

    cout << "\n=== MENGHITUNG LUAS BANGUN DATAR ===\n";
    cout << "1. Persegi\n";
    cout << "2. Persegi Panjang\n";
    cout << "3. Segitiga\n";

    cout << "Pilih bangun datar: ";
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            cout << "Masukkan sisi: ";
            cin >> sisi;

            luas = sisi * sisi;
            cout << "Luas persegi = " << luas;
            break;

        case 2:
            cout << "Masukkan panjang: ";
            cin >> panjang;

            cout << "Masukkan lebar: ";
            cin >> lebar;

            luas = panjang * lebar;
            cout << "Luas persegi panjang = " << luas;
            break;

        case 3:
            cout << "Masukkan alas: ";
            cin >> alas;

            cout << "Masukkan tinggi: ";
            cin >> tinggi;

            luas = 0.5 * alas * tinggi;
            cout << "Luas segitiga = " << luas;
            break;

        default:
            cout << "Pilihan tidak valid!";
    }

    return 0;
} 

