/*
 * Nama   : Muhammad Saifullah
 * NIM    : 251011400748
 * Nilai  : 100
 * Gender : Laki-laki
 */

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    float nilai;
    char grade;
};

int sequentialSearch(const Mahasiswa data[], int n, const string& targetNim) {
    for (int i = 0; i < n; i++) {
        if (data[i].nim == targetNim) {
            return i;
        }
    }
    return -1;
}

int main() {
    const int MAX_MAHASISWA = 1000;
    Mahasiswa daftar[MAX_MAHASISWA];
    int jumlahData = 0;

    cout << "=== PENCARIAN NILAI MAHASISWA DARI BERKAS ===\n";

    ifstream file("rekap_nilai.txt");
    if (!file.is_open()) {
        cout << "Error: Berkas rekap_nilai.txt gagal dibuka atau tidak ditemukan.\n";
        cout << "Pastikan program Soal 3 sudah dijalankan terlebih dahulu.\n";
        return 1;
    }

    string baris;
    while (getline(file, baris) && jumlahData < MAX_MAHASISWA) {
        if (baris.empty()) {
            continue;
        }

        stringstream ss(baris);
        string nimStr, namaStr, nilaiStr, gradeStr;

        if (getline(ss, nimStr, '|') &&
            getline(ss, namaStr, '|') &&
            getline(ss, nilaiStr, '|') &&
            getline(ss, gradeStr)) {

            daftar[jumlahData].nim = nimStr;
            daftar[jumlahData].nama = namaStr;

            stringstream nilaiStream(nilaiStr);
            nilaiStream >> daftar[jumlahData].nilai;

            daftar[jumlahData].grade = gradeStr.empty() ? '-' : gradeStr[0];
            jumlahData++;
        }
    }
    file.close();

    if (jumlahData == 0) {
        cout << "Berkas rekap_nilai.txt kosong atau format data tidak sesuai.\n";
        return 0;
    }

    cout << "Berhasil membaca " << jumlahData << " data mahasiswa dari rekap_nilai.txt.\n";

    string nimCari;
    cout << "\nMasukkan NIM yang ingin dicari: ";
    cin >> nimCari;

    int indeks = sequentialSearch(daftar, jumlahData, nimCari);

    cout << "\n--- Hasil Pencarian ---\n";
    if (indeks != -1) {
        cout << "NIM   : " << daftar[indeks].nim << "\n";
        cout << "Nama  : " << daftar[indeks].nama << "\n";
        cout << "Nilai : " << daftar[indeks].nilai << "\n";
        cout << "Grade : " << daftar[indeks].grade << "\n";
    } else {
        cout << "Mahasiswa dengan NIM \"" << nimCari << "\" tidak ditemukan.\n";
    }

    return 0;
}
