/*
 * Nama   : Muhammad Saifullah
 * NIM    : 251011400748
 * Nilai  : 100
 * Gender : Laki-laki
 */

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    float nilai;
    char grade;
};

char hitungGrade(float nilai) {
    if (nilai >= 85.0f) {
        return 'A';
    } else if (nilai >= 70.0f) {
        return 'B';
    } else if (nilai >= 55.0f) {
        return 'C';
    } else if (nilai >= 40.0f) {
        return 'D';
    } else {
        return 'E';
    }
}

int main() {
    int n, pilihanMode;

    cout << "=== PROGRAM REKAP NILAI MAHASISWA (FILE WRITING) ===\n";
    cout << "Pilih mode penyimpanan berkas rekap_nilai.txt:\n";
    cout << "1. Timpa isi berkas lama (ios::out)\n";
    cout << "2. Tambahkan di baris baru (ios::app)\n";
    cout << "Pilihan (1/2): ";
    cin >> pilihanMode;

    ios::openmode mode;
    if (pilihanMode == 1) {
        mode = ios::out;
    } else if (pilihanMode == 2) {
        mode = ios::app;
    } else {
        cout << "Pilihan tidak valid.\n";
        return 1;
    }

    cout << "\nMasukkan jumlah mahasiswa (N): ";
    cin >> n;

    if (n <= 0) {
        cout << "Jumlah mahasiswa harus lebih dari 0.\n";
        return 1;
    }

    ofstream file("rekap_nilai.txt", mode);
    if (!file.is_open()) {
        cout << "Gagal membuka berkas rekap_nilai.txt!\n";
        return 1;
    }

    Mahasiswa* data = new Mahasiswa[n];

    for (int i = 0; i < n; i++) {
        cout << "\nMahasiswa ke-" << (i + 1) << "\n";
        cout << "NIM   : ";
        cin >> data[i].nim;

        cout << "Nama  : ";
        cin.ignore();
        getline(cin, data[i].nama);

        do {
            cout << "Nilai Akhir (0-100): ";
            cin >> data[i].nilai;
            if (data[i].nilai < 0.0f || data[i].nilai > 100.0f) {
                cout << "Nilai tidak valid! Masukkan angka antara 0 sampai 100.\n";
            }
        } while (data[i].nilai < 0.0f || data[i].nilai > 100.0f);

        data[i].grade = hitungGrade(data[i].nilai);

        file << data[i].nim << "|"
             << data[i].nama << "|"
             << data[i].nilai << "|"
             << data[i].grade << "\n";
    }

    file.close();
    delete[] data;

    cout << "\nData berhasil disimpan ke dalam berkas rekap_nilai.txt.\n";
    return 0;
}
