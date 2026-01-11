#include <iostream>
using namespace std;

int main() {
    int n;
    double uang, total = 0;

    cout << "Masukkan jumlah hari: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Uang saku hari ke-" << i << ": ";
        cin >> uang;
        total += uang;
    }

    cout << "\nTotal uang saku: " << total << endl;
    return 0;
}