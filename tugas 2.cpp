#include <iostream>
using namespace std;

int main() {
    string nama, nim;
    float uts, uas, rataRata;

    cout << "Nama Mahasiswa : ";
    getline(cin, nama);

    cout << "NIM            : ";
    cin >> nim;

    cout << "Nilai UTS      : ";
    cin >> uts;

    cout << "Nilai UAS      : ";
    cin >> uas;

    rataRata = (uts + uas) / 2;

    cout << "\n===== HASIL PENILAIAN =====" << endl;
    cout << "Nama Mahasiswa          : " << nama << endl;
    cout << "NIM                     : " << nim << endl;
    cout << "Nilai UTS               : " << uts << endl;
    cout << "Nilai UAS               : " << uas << endl;
    cout << "Rata-rata               : " << rataRata << endl;

    if (rataRata >= 75) {
        cout << "Status                  : LULUS" << endl;
    } else {
        cout << "Status                  : TIDAK LULUS" << endl;
    }

    cout << "----------------------------------------" << endl;

    return 0;
}
