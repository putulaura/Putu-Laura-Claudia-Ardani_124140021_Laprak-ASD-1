#include <iostream>
using namespace std;

// Fungsi untuk menghitung total angka ganjil
void hitungGanjil(int *total, int batas) {
    *total = 0; // inisialisasi awal
    for (int i = 1; i <= batas; i++) {
        if (i % 2 == 1) { // kalau ganjil
            *total += i; // ditambahkan ke total
        }
    }
}

int main() {
    int batasAtas = 20; // nilai maksimum
    int jumlah;

    hitungGanjil(&jumlah, batasAtas);

    cout << "Total angka ganjil dari 1 sampai " << batasAtas 
         << " adalah " << jumlah << endl;

    return 0;
}