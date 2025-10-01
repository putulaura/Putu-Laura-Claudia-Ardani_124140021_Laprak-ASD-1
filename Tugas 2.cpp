#include <iostream>
using namespace std;

// Fungsi untuk menghitung berdasarkan rumus yang diberikan
void hitungRumus(int *a, int n, long long *b) {
    *a = 0;   // nilai awal a
    *b = 1;   // nilai awal b

    for (int i = 1; i <= n; i++) {
        *a += i * i;          // menjumlahkan kuadrat
        *b *= (2 * i - 1);    // mengalikan bilangan ganjil
    }
}

int main() {
    int batas = 4; // input contoh
    int hasilA;
    long long hasilB; // gunakan long long agar lebih aman

    hitungRumus(&hasilA, batas, &hasilB);

    cout << "Nilai a = " << hasilA << endl;
    cout << "Nilai b = " << hasilB << endl;

    return 0;
}