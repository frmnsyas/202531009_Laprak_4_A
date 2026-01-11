#include <iostream>
using namespace std;

int main() {
    int harga, jumlah = 0;
    double total = 0;

    while (true) {
        cout << "Masukkan harga barang (0 untuk selesai): ";
        cin >> harga;

        if (harga == 0)
            break;

        total += harga;
        jumlah++;
    }

    double diskon = 0;
    if (total >= 100000)
        diskon = total * 0.1;

    cout << "\nJumlah barang: " << jumlah << endl;
    cout << "Total sebelum diskon: " << total << endl;
    cout << "Diskon: " << diskon << endl;
    cout << "Total bayar: " << total - diskon << endl;

    return 0;
}