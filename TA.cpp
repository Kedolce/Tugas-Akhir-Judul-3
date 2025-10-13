#include <iostream>
#include <string>
using namespace std;

int main() {
    string karyawan[] = {"Andi", "Budi", "Citra", "Dwi", "Eka", "Fajar", "Gita"};
    int jumlah = sizeof(karyawan) / sizeof(karyawan[0]);

    string namaInput;
    bool ditemukan = false;
    int posisi = -1;

    cout << "=== Sistem Absensi Harian ===" << endl;
    cout << "Masukkan nama Anda untuk absensi: ";
    getline(cin, namaInput);

    for (int i = 0; i < jumlah; i++) {
        if (karyawan[i] == namaInput) {
            ditemukan = true;
            posisi = i;
            break;
        }
    }

    if (ditemukan) {
        cout << "Selamat datang, " << karyawan[posisi] << "!" << endl;
        cout << "Status: Kehadiran Anda telah tercatat." << endl;
    } else {
        cout << "Maaf, nama \"" << namaInput << "\" tidak terdaftar dalam sistem absensi." << endl;
    }

    return 0;
}
