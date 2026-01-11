#include <iostream>
using namespace std;

int main() {
    int menu;
    do {
        cout << "\nMenu:\n";
        cout << "1. Tampilkan Fibonacci sebanyak n suku\n";
        cout << "2. Tampilkan Fibonacci sampai nilai maksimum m\n";
        cout << "3. Exit\n";
        cout << "Pilih menu: ";
        cin >> menu;

        if (menu == 1) {
            int n;
            cout << "Masukkan n: ";
            cin >> n;

            if (n <= 0) {
                cout << "Input tidak valid!\n";
                continue;
            }

            int a = 0, b = 1;
            for (int i = 1; i <= n; i++) {
                cout << a << " ";
                int c = a + b;
                a = b;
                b = c;
            }
            cout << endl;
        }

        else if (menu == 2) {
            int m;
            cout << "Masukkan m: ";
            cin >> m;

            if (m < 0) {
                cout << "Input tidak valid!\n";
                continue;
            }

            int a = 0, b = 1;
            while (a <= m) {
                cout << a << " ";
                int c = a + b;
                a = b;
                b = c;
            }
            cout << endl;
        }

    } while (menu != 3);

    return 0;
}