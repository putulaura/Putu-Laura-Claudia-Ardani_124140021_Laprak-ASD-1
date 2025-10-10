#include <iostream>
using namespace std;

// Struktur node untuk linked list
struct Siswa {
    string nama;
    int nilai;
    Siswa* next;
};

// Pointer awal linked list
Siswa* awal = nullptr;

// Fungsi untuk menambah data siswa
void tambahData(const string& namaSiswa, int nilaiSiswa) {
    Siswa* nodeBaru = new Siswa;
    nodeBaru->nama = namaSiswa;
    nodeBaru->nilai = nilaiSiswa;
    nodeBaru->next = nullptr;

    if (awal == nullptr) {
        awal = nodeBaru; // jika list masih kosong
    } else {
        Siswa* sementara = awal;
        while (sementara->next != nullptr) {
            sementara = sementara->next;
        }
        sementara->next = nodeBaru;
    }

    cout << "Data siswa berhasil ditambahkan.\n";
}

// Fungsi untuk menampilkan semua data siswa
void tampilData() {
    if (awal == nullptr) {
        cout << "\nBelum ada data yang tersimpan.\n";
        return;
    }

    cout << "\nDaftar Nilai Siswa:\n";
    Siswa* bantu = awal;
    int nomor = 1;
    while (bantu != nullptr) {
        cout << nomor++ << ". Nama: " << bantu->nama
             << " | Nilai: " << bantu->nilai << endl;
        bantu = bantu->next;
    }
}

// Program utama
int main() {
    int pilihan;
    string namaInput;
    int nilaiInput;

    do {
        cout << "\n=== SISTEM NILAI SISWA DINAMIS ===\n";
        cout << "1. Tambah Data Siswa\n";
        cout << "2. Tampilkan Semua Data\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1:
                cout << "Masukkan nama siswa: ";
                getline(cin, namaInput);
                cout << "Masukkan nilai siswa: ";
                cin >> nilaiInput;
                tambahData(namaInput, nilaiInput);
                break;

            case 2:
                tampilData();
                break;

            case 3:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak valid, silakan coba lagi.\n";
        }
    } while (pilihan != 3);

    return 0;
}