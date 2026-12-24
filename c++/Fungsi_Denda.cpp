#include<iostream>
using namespace std;

int calcFine(int LateDays){
    int Fine = LateDays * 10000;
    if (Fine > 50000){
        Fine = 50000;
    }
    return Fine;
}

int main(){
    int JumlahBuku[3];
    int TotalDenda = 0;

    cout << "perpustakaan mku selamat datang" << endl;
    for (int i = 0; i < 3; i++){
        cout << "hari " << i + 1 << " terlambat berapa hari? ";
        cin >> JumlahBuku[i];
        if (JumlahBuku[i] < 0){
            cout << "hari tidak valid, tulis ulang" << endl;
            i--;
        }
        
    }

    for (int i = 0; i < 3; i++){
        int denda = calcFine(JumlahBuku[i]);
        cout << "Buku " << i + 1 << ": " << JumlahBuku[i] << " hari, denda Rp." << denda << endl;
        TotalDenda += denda;
    }
    cout << "total denda: " << TotalDenda << endl;
    
    
}