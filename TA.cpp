#include <iostream>
using namespace std;

int main() {
    int n, cari, posisi = -1;
    cout << "Masukkan jumlah elemen array: ";
    cin >> n;

    int data[n];
    cout << "Masukkan elemen array:\n";
    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << ": ";
        cin >> data[i];
    }

    cout << "\nMasukkan nilai yang ingin dicari: ";
    cin >> cari;

    for (int i = 0; i < n; i++) {
        if (data[i] == cari) {
            posisi = i;
            break;
        }
    }

    if (posisi != -1)
        cout << "\nData ditemukan pada indeks ke-" << posisi << endl;
    else
        cout << "\nData tidak ditemukan dalam array.\n";

    return 0;
}
