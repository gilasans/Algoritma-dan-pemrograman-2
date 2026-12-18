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

struct Peserta {
    string nama;
    float skor;
};

void tampilkanTabel(const Peserta data[], int n, const string& judul) {
    cout << "\n=== " << judul << " ===\n";
    cout << "+----+------------------------------+----------+\n";
    cout << "| " << left << setw(2) << "No"
         << " | " << left << setw(28) << "Nama Peserta"
         << " | " << right << setw(8) << "Skor" << " |\n";
    cout << "+----+------------------------------+----------+\n";

    for (int i = 0; i < n; i++) {
        cout << "| " << right << setw(2) << (i + 1)
             << " | " << left << setw(28) << data[i].nama
             << " | " << right << setw(8) << fixed << setprecision(2) << data[i].skor << " |\n";
    }
    cout << "+----+------------------------------+----------+\n";
}

void bubbleSortDescending(Peserta data[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (data[j].skor < data[j + 1].skor) {
                Peserta temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

int main() {
    int n;

    cout << "=== PROGRAM PERINGKAT LOMBA PEMROGRAMAN ===\n";
    cout << "Masukkan jumlah peserta (N): ";
    cin >> n;

    if (n <= 0) {
        cout << "Jumlah peserta harus lebih dari 0.\n";
        return 1;
    }

    Peserta* daftar = new Peserta[n];

    for (int i = 0; i < n; i++) {
        cout << "\nPeserta ke-" << (i + 1) << "\n";
        cout << "Nama : ";
        cin.ignore();
        getline(cin, daftar[i].nama);
        cout << "Skor : ";
        cin >> daftar[i].skor;
    }

    tampilkanTabel(daftar, n, "DAFTAR PESERTA SEBELUM DIURUTKAN");

    bubbleSortDescending(daftar, n);

    tampilkanTabel(daftar, n, "DAFTAR PERINGKAT PESERTA ");

    delete[] daftar;
    return 0;
}
