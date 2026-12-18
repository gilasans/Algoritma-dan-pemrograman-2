#include <iostream>
using namespace std;

int main() {
    // ==========================================
    // IDENTITAS MAHASISWA
    // ==========================================
    // Menampilkan identitas mahasiswa saat program dijalankan
    cout << "=====================================\n";
    cout << "      PROGRAM SEQUENTIAL SEARCH        \n";
    cout << "=====================================\n";
    cout << "Nama  : Saifullah\n";
    cout << "NIM   : 251011400748\n";
    cout << "Kelas : 03TPLE011\n";
    cout << "=====================================\n\n";

    // ==========================================
    // DEKLARASI DAN INISIALISASI DATA
    // ==========================================
    // Membuat array berisi 10 angka yang akan dicari
    int data[10] = {12, 5, 8, 20, 15, 7, 10, 25, 3, 18};

    // Variabel untuk menyimpan angka yang ingin dicari
    int cari;

    // Posisi awal -1 menandakan data belum ditemukan
    int posisi = -1;

    // Menentukan jumlah elemen dalam array
    int jumlah = 10;

    // ==========================================
    // MENAMPILKAN DATA
    // ==========================================
    cout << "Data yang tersedia:\n";

    // Perulangan untuk menampilkan semua elemen array
    for (int i = 0; i < jumlah; i++) {
        cout << data[i] << " ";
    }

    // ==========================================
    // INPUT DATA YANG AKAN DICARI
    // ==========================================
    cout << "\n\nMasukkan angka yang dicari: ";
    cin >> cari;

    // ==========================================
    // PROSES SEQUENTIAL SEARCH
    // ==========================================
    // Memeriksa setiap elemen array dari awal
    for (int i = 0; i < jumlah; i++) {

        // Membandingkan elemen array dengan angka yang dicari
        if (data[i] == cari) {

            // Menyimpan indeks jika data ditemukan
            posisi = i;

            // Menghentikan pencarian karena data sudah ditemukan
            break;
        }
    }

    // ==========================================
    // MENAMPILKAN HASIL PENCARIAN
    // ==========================================
    cout << "\n\n=====================================\n";

    // Memeriksa apakah data berhasil ditemukan
    if (posisi != -1) {
        cout << "HASIL PENCARIAN: DATA DITEMUKAN\n";
        cout << "Angka yang dicari : " << cari << endl;
        cout << "Indeks array      : " << posisi << endl;
        cout << "Posisi data       : " << posisi + 1 << endl;
    } else {
        // Dijalankan jika seluruh data tidak cocok
        cout << "HASIL PENCARIAN: DATA TIDAK DITEMUKAN\n";
        cout << "Angka yang dicari : " << cari << endl;
    }

    cout << "=====================================\n";

    // Mengakhiri program dengan status berhasil
    return 0;
}