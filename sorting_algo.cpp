#include <iostream>
using namespace std;

void tampil(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void bubbleSort(int arr[], int n) {
    int langkah = 1;
    
    for (int i = 0; i < n - 1; i++) {
        cout << "=============================================" << endl;
        cout << "URUTAN LUAR (i = " << i << ")" << endl;
        cout << "=============================================" << endl;
        
        for (int j = 0; j < n - i - 1; j++) {
            cout << "  j = " << j << " -> Membandingkan " << arr[j] << " dan " << arr[j + 1];
            
            if (arr[j] > arr[j + 1]) {
                cout << " [TUKAR! karena " << arr[j] << " > " << arr[j + 1] << "]" << endl;
                
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                
                cout << "    Kondisi array: ";
                tampil(arr, n);
            } else {
                cout << " [TETAP]" << endl;
            }
        }
        
        cout << "\nHasil Akhir Tahap ke-" << langkah++ << " (i = " << i << "): ";
        tampil(arr, n);
        cout << endl;
    }
}

int main() {
    int data[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(data) / sizeof(data[0]);
    
    cout << "Array sebelum diurutkan: ";
    tampil(data, n);
    cout << endl;
    
    bubbleSort(data, n);
    
    cout << "---------------------------------------------" << endl;
    cout << "Array setelah diurutkan: ";
    tampil(data, n);
    cout << endl;

    return 0;
}

