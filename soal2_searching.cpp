/*
 * Nama   : Muhammad Saifullah
 * NIM    : 251011400748
 * Nilai  : 100
 * Gender : Laki-laki
 */

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct Barang {
    int kode;
    string nama;
};

void tampilkanDaftar(const Barang data[], int n, const string& judul) {
    cout << "\n=== " << judul << " ===\n";
    cout << "+--------+-------------+------------------------------+\n";
    cout << "| " << left << setw(6) << "Indeks"
         << " | " << left << setw(11) << "Kode Barang"
         << " | " << left << setw(28) << "Nama Barang" << " |\n";
    cout << "+--------+-------------+------------------------------+\n";

    for (int i = 0; i < n; i++) {
        cout << "| " << right << setw(6) << i
             << " | " << right << setw(11) << data[i].kode
             << " | " << left << setw(28) << data[i].nama << " |\n";
    }
    cout << "+--------+-------------+------------------------------+\n";
}

void insertionSortAscending(Barang data[], int n) {
    for (int i = 1; i < n; i++) {
        Barang key = data[i];
        int j = i - 1;
        while (j >= 0 && data[j].kode > key.kode) {
            data[j + 1] = data[j];
            j--;
        }
        data[j + 1] = key;
    }
}

int binarySearch(const Barang data[], int n, int targetKode) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (data[mid].kode == targetKode) {
            return mid;
        } else if (data[mid].kode < targetKode) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int main() {
    const int JUMLAH_BARANG = 10;
    Barang gudang[JUMLAH_BARANG] = {
        {105, "Keyboard Mechanical"},
        {102, "Mouse Wireless"},
        {110, "Monitor LED 24 Inch"},
        {101, "Flashdisk 64GB"},
        {108, "SSD NVMe 512GB"},
        {104, "Headset Gaming"},
        {109, "Webcam Full HD"},
        {103, "Speaker Bluetooth"},
        {107, "Router WiFi Dual Band"},
        {106, "Powerbank 20000mAh"}
    };

    cout << "=== SISTEM PENCARIAN BARANG GUDANG ELEKTRONIK ===\n";
    tampilkanDaftar(gudang, JUMLAH_BARANG, "DATA BARANG SEBELUM DIURUTKAN");

    insertionSortAscending(gudang, JUMLAH_BARANG);
    tampilkanDaftar(gudang, JUMLAH_BARANG, "DATA BARANG SETELAH DIURUTKAN ");

    int kodeCari;
    cout << "\nMasukkan Kode Barang yang dicari: ";
    cin >> kodeCari;

    int hasilIndeks = binarySearch(gudang, JUMLAH_BARANG, kodeCari);

    cout << "\n--- Hasil Pencarian ---\n";
    if (hasilIndeks != -1) {
        cout << "Status       : Data ditemukan\n";
        cout << "Kode Barang  : " << gudang[hasilIndeks].kode << "\n";
        cout << "Nama Barang  : " << gudang[hasilIndeks].nama << "\n";
        cout << "Indeks Posisi: " << hasilIndeks << " (setelah diurutkan)\n";
    } else {
        cout << "Data dengan kode tersebut tidak ditemukan\n";
    }

    return 0;
}
