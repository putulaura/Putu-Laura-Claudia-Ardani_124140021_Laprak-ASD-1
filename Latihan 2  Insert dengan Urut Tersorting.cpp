#include <iostream>
using namespace std;

// Struktur untuk node linked list
struct Siswa {
    string nama;
    int nilai;
    Siswa* next;
};

Siswa* awal = nullptr;

// Fungsi membuat node baru
Siswa* buatSimpul(const string& namaSiswa, int nilaiSiswa) {
    Siswa* simpulBaru = new Siswa;
    simpulBaru->nama = namaSiswa;
    simpulBaru->nilai = nilaiSiswa;
    simpulBaru->next = nullptr;
    return simpulBaru;
}

// Fungsi untuk menambah data secara terurut (ascending)
void tambahTerurut(const string& namaSiswa, int nilaiSiswa) {
    Siswa* simpulBaru = buatSimpul(namaSiswa, nilaiSiswa);

    // Jika list kosong atau nilai baru lebih kecil dari elemen pertama
    if (awal == nullptr || nilaiSiswa < awal->nilai) {
        simpulBaru->next = awal;
        awal = simpulBaru;
        return;
    }

    // Mencari posisi penyisipan yang sesuai
    Siswa* bantu = awal;
    while (bantu->next != nullptr && bantu->next->nilai < nilaiSiswa) {
        bantu = bantu->next;
    }

    // Sisipkan node di posisi yang tepat
    simpulBaru->next = bantu->next;
    bantu->next = simpulBaru;
}

// Menampilkan seluruh data siswa
void tampilData() {
    if (awal == nullptr) {
        cout << "\nBelum ada data yang tersimpan.\n";
        return;
    }

    cout << "\nDaftar Nilai Siswa (Urutan Meningkat):\n";
    Siswa* bantu = awal;
    int nomor = 1;
    while (bantu != nullptr) {
        cout << nomor++ << ". Nama: " << bantu->nama
             << " | Nilai: " << bantu->nilai << endl;
        bantu = bantu->next;
    }
}

// Fungsi utama
int main() {
    int pilihan;
    string nama;
    int nilai;

    do {
        cout << "\n=== SISTEM NILAI SISWA TERURUT ===\n";
        cout << "1. Tambah Data\n";
        cout << "2. Tampilkan Data\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1:
                cout << "Masukkan nama siswa: ";
                getline(cin, nama);
                cout << "Masukkan nilai siswa: ";
                cin >> nilai;
                tambahTerurut(nama, nilai);
                cout << "Data telah ditambahkan dan diurutkan.\n";
                break;

            case 2:
                tampilData();
                break;

            case 3:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak dikenal.\n";
        }
    } while (pilihan != 3);

    return 0;
}