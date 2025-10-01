#include <iostream>
using namespace std;

// Fungsi untuk membalik urutan elemen dalam array
void reverseArray(int *data, int jumlah) {
    int *kiri = data;             // pointer awal
    int *kanan = data + jumlah - 1; // pointer akhir

    while (kiri < kanan) {
        // tukar nilai yang ditunjuk pointer
        int simpan = *kiri;
        *kiri = *kanan;
        *kanan = simpan;

        kiri++;   // geser ke kanan
        kanan--;  // geser ke kiri
    }
}

int main() {
    int ukuran;
    cout << "Input banyak elemen array: ";
    cin >> ukuran;

    int *data = new int[ukuran]; // alokasi memori dinamis

    cout << "Masukkan elemen array: ";
    for (int i = 0; i < ukuran; i++) {
        cin >> *(data + i); // input dengan pointer
    }

    cout << "Array sebelum dibalik: ";
    for (int i = 0; i < ukuran; i++) {
        cout << *(data + i) << " ";
    }
    cout << endl;

    // panggil fungsi untuk membalik array
    reverseArray(data, ukuran);

    cout << "Array setelah dibalik: ";
    for (int i = 0; i < ukuran; i++) {
        cout << *(data + i) << " ";
    }
    cout << endl;

    delete[] data; // bebaskan memori
    return 0;
}