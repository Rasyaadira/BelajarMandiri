#include <iostream>
using namespace std;

int main() {
    int jumlah = 5;
    int angka[5];

    cout << "Masukkan " << jumlah << " angka ke kanan (pisahkan spasi): ";

    // Input menyamping ke kanan
    for (int i = 0; i < jumlah; i++) {
        cin >> angka[i];
    }

    // Menampilkan kembali hasil inputnya
    cout << "Isi array: ";
    for (int i = 0; i < jumlah; i++) {
        cout << angka[i] << " ";
    }

    return 0;
}
