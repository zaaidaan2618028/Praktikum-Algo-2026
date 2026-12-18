#include <iostream>
using namespace std;

int main() {
    int level = 1, jawab, hasil;

    cout << "\n===== Zaaidaan Alyaa Abdi Afif=====\n";
    cout << "\n===== PROGRAM GAME MATEMATIKA =====\n";

    do {
        hasil = level + (level * 5);
        cout << "Level " << level << "\n";
        cout << "Berapa hasil dari " << level << " + " << (level * 5) << " ? ";
        cin >> jawab;

        if (jawab == hasil) {
            cout << "Benar! Naik level!\n\n";
            level++;
        } else {
            cout << "Game Over\n";
            return 0;
        }
    } while (level <= 5);

    cout << "Selamat! Kamu menyelesaikan semua level!\n";
    return 0;
}

