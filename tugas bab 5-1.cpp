#include <iostream>
using namespace std;

int main() {
    string nama, nim, kategori;
    long long pendapatan, pajak, tarif;
    int tanggungan;

    cout << "===== PROGRAM PAJAK PENDAPATAN =====\n";

    cout << "\nNama Anda : ";
    getline(cin, nama);

    cout << "NIM Anda  : ";
    cin >> nim;

    cout << "\n========== DATA PENDAPATAN ==========\n";

    cout << "Pendapatan bulanan: Rp ";
    cin >> pendapatan;

    if (pendapatan < 0) {
        cout << "Pendapatan tidak valid!";
        return 0;
    }

    cout << "Memiliki tanggungan? (1=Ya, 0=Tidak): ";
    cin >> tanggungan;

    if (tanggungan != 0 && tanggungan != 1) {
        cout << "Input tanggungan tidak valid!";
        return 0;
    }

    if (pendapatan < 5000000) {
        kategori = "Di bawah Rp5.000.000";
        tarif = 0;
    }
    else if (pendapatan < 10000000) {
        kategori = "Rp5.000.000 - kurang dari Rp10.000.000";
        tarif = 5;
    }
    else if (pendapatan < 20000000) {
        kategori = "Rp10.000.000 - kurang dari Rp20.000.000";
        tarif = 10;
    }
    else {
        kategori = "Rp20.000.000 atau lebih";
        tarif = 15;
    }

    pajak = pendapatan * tarif / 100;

    if (tanggungan == 1) {
        pajak = pajak - 100000;
    }

    if (pajak < 0) {
        pajak = 0;
    }

    cout << "\n===== HASIL PERHITUNGAN PAJAK =====\n";
    cout << "Nama Anda       : " << nama << endl;
    cout << "NIM Anda        : " << nim << endl;
    cout << "Pendapatan      : Rp " << pendapatan << endl;
    cout << "Kategori        : " << kategori << endl;
    cout << "Memiliki tanggungan: " 
         << (tanggungan == 1 ? "Ya" : "Tidak") << endl;
    cout << "Tarif pajak     : " << tarif << "%" << endl;
    cout << "Pajak akhir     : Rp " << pajak << endl;

    cout << "-----------------------------------\n";

    return 0;
}

