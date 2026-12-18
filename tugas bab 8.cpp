#include <iostream>
using namespace std;

int main() {
    string kamar[5] = {"Kosong", "Kosong", "Kosong", "Kosong", "Kosong"};
    int pilihan, nomor;

    do {
        cout << "\n=== MANAJEMEN KAMAR HOTEL ===" << endl;
        cout << "1. Lihat Kamar" << endl;
        cout << "2. Check-in" << endl;
        cout << "3. Check-out" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilihanmu : ";
        cin >> pilihan;

        if (pilihan == 1) {
            for (int i = 0; i < 5; i++) {
                cout << "Kamar " << i + 1 << " : " << kamar[i] << endl;
            }
        } else if (pilihan == 2) {
            cout << "Nomor kamar (1-5) : ";
            cin >> nomor;
            if (kamar[nomor - 1] == "Kosong") {
                cout << "Nama tamu : ";
                cin >> kamar[nomor - 1];
                cout << "Check-in berhasil!" << endl;
            } else {
                cout << "Kamar sudah terisi!" << endl;
            }
        } else if (pilihan == 3) {
            cout << "Nomor kamar (1-5) : ";
            cin >> nomor;
            kamar[nomor - 1] = "Kosong";
            cout << "Check-out berhasil!" << endl;
        }
    } while (pilihan != 4);

    cout << "Terima kasih!" << endl;
    return 0;
}

