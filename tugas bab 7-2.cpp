#include <iostream>
#include <string>
using namespace std;

const int tarifCuciBiasa = 5000;
const int tarifCuciSetrika = 7000;

int pilihan;

void dataPelanggan(string &nama, string &noHp) {
    cout << "Masukan Nama Pelanggan : ";
    getline(cin, nama);
    cout << "Masukan No. HP : ";
    getline(cin, noHp);
}

void Garis() {
    for (int i = 0; i < 30; i++) {
        cout << "=";
    }
    cout << endl;
}

void tampilkanTarif() {
    cout << endl;
    cout << "Tarif Laundry per Kg:" << endl;
    cout << "Cuci + Setrika: Rp " << tarifCuciSetrika << "/kg" << endl;
    cout << "Cuci Biasa: Rp " << tarifCuciBiasa << "/kg" << endl;
}

double hitungCuciSetrika(double berat) {
    return berat * tarifCuciSetrika;
}

double hitungCuciBiasa(double berat) {
    return berat * tarifCuciBiasa;
}

int main() {
    string nama, noHp;
    double berat, biaya;

    dataPelanggan(nama, noHp);
    cout << "Selamat datang, " << nama << "!" << endl;
    Garis();

    cout << endl;
    cout << "Pilih Jenis Layanan :" << endl;
    cout << "1. Cuci + Setrika" << endl;
    cout << "2. Cuci Biasa" << endl;
    cout << "Pilihanmu = ";
    cin >> pilihan;
    if (cin.fail()) {    
        cin.clear();
        cin.ignore(1000, '\n');
        pilihan = 0;
    }
    Garis();

    if (pilihan == 1) {
        cout << "Pilihanmu adalah Cuci + Setrika" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;
        biaya = hitungCuciSetrika(berat);
        cout << "Biaya Laundry = Rp " << biaya << endl;
        cout << "Detail: " << berat << " kg x Rp " << tarifCuciSetrika << endl;
    } else if (pilihan == 2) {
        cout << "Pilihanmu adalah Cuci Biasa" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;
        biaya = hitungCuciBiasa(berat);
        cout << "Biaya Laundry = Rp " << biaya << endl;
        cout << "Detail: " << berat << " kg x Rp " << tarifCuciBiasa << endl;
    } else {
        cout << "Pilihan tidak tersedia!" << endl;
    }
    Garis();

    tampilkanTarif();

    return 0;
}

