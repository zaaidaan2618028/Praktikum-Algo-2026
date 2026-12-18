#include <iostream>
#include <string>

using namespace std;

int pilihan;
int jenis;

const double phi = 3.14;

string garis() {
    string g = "";

    for (int i = 0; i < 46; i++) {
        g += "=";
    }

    return g;
}

void DataDiri() {
    string nama, nim;

    cout << "Masukan Nama Lengkap Anda : ";
    getline(cin, nama);

    cout << "Masukan Nim Anda : ";
    getline(cin, nim);

    cout << garis() << endl;
}

void BangunDatar() {
    cout << endl;
    cout << "=== BANGUN DATAR ===" << endl;
    cout << "1. Persegi" << endl;
    cout << "2. Persegi panjang" << endl;
    cout << "3. Segitiga" << endl;
    cout << "4. Lingkaran" << endl;
    cout << "5. Keluar" << endl;
    cout << "Masukan Pilihan Bangun Datar : ";
    cin >> pilihan;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        pilihan = 0;
    }

    switch (pilihan) {
        case 1:
            cout << "Pilihan Anda Adalah Persegi" << endl;
            break;

        case 2:
            cout << "Pilihan Anda Adalah Persegi Panjang" << endl;
            break;

        case 3:
            cout << "Pilihan Anda Adalah Segitiga" << endl;
            break;

        case 4:
            cout << "Pilihan Anda Adalah Lingkaran" << endl;
            break;

        case 5:
            cout << "Anda memilih keluar" << endl;
            break;

        default:
            cout << "Pilihan tidak ada!" << endl;
    }
}

void Hitung() {
    double sisi, panjang, lebar, tinggi, alas, jari;
    double tinggiPrisma, hasil;

    cout << endl;
    cout << "Kamu ingin Hitung Luas(1)/Volume(2) ? ";
    cin >> jenis;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        jenis = 0;
    }

    if (jenis == 1) {
        // hitung luas
        switch (pilihan) {
            case 1:
                cout << "Masukan sisi : ";
                cin >> sisi;

                hasil = sisi * sisi;

                cout << "Luas Persegi : sisi x sisi = "
                     << hasil << endl;
                break;

            case 2:
                cout << "Masukan panjang : ";
                cin >> panjang;

                cout << "Masukan lebar : ";
                cin >> lebar;

                hasil = panjang * lebar;

                cout << "Luas Persegi Panjang : panjang x lebar = "
                     << hasil << endl;
                break;

            case 3:
                cout << "Masukan alas : ";
                cin >> alas;

                cout << "Masukan tinggi : ";
                cin >> tinggi;

                hasil = 0.5 * alas * tinggi;

                cout << "Luas Segitiga : 1/2 x alas x tinggi = "
                     << hasil << endl;
                break;

            case 4:
                cout << "Masukan jari-jari : ";
                cin >> jari;

                hasil = phi * jari * jari;

                cout << "Luas Lingkaran : phi x r x r = "
                     << hasil << endl;
                break;
        }

    } else if (jenis == 2) {
        // hitung volume
        switch (pilihan) {
            case 1:
                cout << "Masukan sisi : ";
                cin >> sisi;

                hasil = sisi * sisi * sisi;

                cout << "Volume Kubus : sisi x sisi x sisi = "
                     << hasil << endl;
                break;

            case 2:
                cout << "Masukan panjang : ";
                cin >> panjang;

                cout << "Masukan lebar : ";
                cin >> lebar;

                cout << "Masukan tinggi : ";
                cin >> tinggi;

                hasil = panjang * lebar * tinggi;

                cout << "Volume Balok : panjang x lebar x tinggi = "
                     << hasil << endl;
                break;

            case 3:
                cout << "Masukan alas : ";
                cin >> alas;

                cout << "Masukan tinggi segitiga : ";
                cin >> tinggi;

                cout << "Masukan tinggi prisma : ";
                cin >> tinggiPrisma;

                hasil = (0.5 * alas * tinggi) * tinggiPrisma;

                cout << "Volume Prisma Segitiga : (1/2 x alas  x tinggi) x tinggiPrisma = "
                     << hasil << endl;
                break;

            case 4:
                cout << "Masukan jari-jari : ";
                cin >> jari;

                cout << "Masukan tinggi tabung : ";
                cin >> tinggi;

                hasil = phi * jari * jari * tinggi;

                cout << "Volume Tabung : phi x r x r x tinggi = "
                     << hasil << endl;
                break;
        }

    } else {
        cout << "Pilihan harus 1 atau 2!" << endl;
    }

    cout << endl;
    cout << garis() << endl;
}

int main() {
    char lagi = 'y';

    DataDiri();

    do {
        BangunDatar();

        if (pilihan == 5) {
            break;
        }

        if (pilihan < 1 || pilihan > 4) {
            continue;
        }

        Hitung();

        cout << endl;
        cout << "Apakah ingin menghitung lagi? (y/n): ";
        cin >> lagi;

    } while (lagi == 'y' || lagi == 'Y');

    cout << endl;
    cout << "SELAMAT KAMU TELAH MENYELESAIKAN LATIHAN !!!" << endl;

    return 0;
}
