#include <iostream>
using namespace std;

int main() {
    int n, hadir = 0, tidakHadir = 0;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    int data;
    for (int i = 1; i <= n; i++) {
        cout << "Mahasiswa ke-" << i << " (1=hadir, 0=tidak): ";
        cin >> data;

        if (data == 1)
            hadir++;
        else
            tidakHadir++;
    }

    double persentase = (double)hadir / n * 100;

    cout << "\nJumlah hadir: " << hadir << endl;
    cout << "Jumlah tidak hadir: " << tidakHadir << endl;
    cout << "Persentase hadir: " << persentase << "%\n";

    return 0;
}