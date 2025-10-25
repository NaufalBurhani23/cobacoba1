#include <iostream>
using namespace std;

int main() {
    int n;

    // Meminta jumlah elemen dari pengguna
    cout << "Masukkan jumlah elemen: ";
    cin >> n; 

    // Deklarasi array dengan ukuran 'n'
    int arr[n];

    // Meminta pengguna memasukkan elemen array
    cout << "Masukkan angka elemen:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Selection Sort
    for (int i = 0; i < n - 1; i++) { 
        int min = i; // mengasumsikan elemen terkecil ada di indeks i
        
        // Untuk cari elemen terkecil di sisa array
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min]) {
                min = j; // update indeks elemen terkecil
            }
        }
 
        // Tukar elemen terkecil dengan elemen di posisi i
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    // Mencetak hasil array setelah diurutkan
    cout << "Array setelah Selection Sort: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

