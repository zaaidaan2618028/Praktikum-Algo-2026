#include <iostream>
using namespace std;

int main() {
    int n, i = 1, total = 0;

    cout << "Jumlah deret yang diinginkan: ";
    cin >> n;

    while (i <= n) {
        cout << i;
        total += i;

        if (i < n) cout << " + ";
        i++;
    }

    cout << " = " << total << "\n";

    return 0;
}

