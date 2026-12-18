#include <iostream>
using namespace std;
#include <iostream>
using namespace std;
int main() {
float nilai[100];
int n;
float total = 0;
cout << "\n--------JUMLAH MAHASISWA--------:";
cin >> n;
cout << " \n";
cout << " \n";
for (int i = 0; i < n; i++) {
cout << "Nilai mahasiswa ke-" << i + 1 << ": ";
cin >> nilai[i];
total += nilai[i];
}
cout << "--------HASIL PENILAIAN--------\n";
for (int i = 0; i < n; i++) {
cout << "mahasiswa ke-" << i + 1 << " | " <<
nilai[i] << " | ";
if (nilai[i] < 70) {
cout << "tidak lulus";
} else {
cout << "lulus";
}
cout << endl;
}
cout << "rata-rata nilai kelas : " << total / n <<
endl;
return 0;
}
