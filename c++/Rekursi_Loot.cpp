#include<iostream>
using namespace std;

int sumLoot(int *items, int count){
    if (count == 0){
        return 0;
    }
    return *items + sumLoot(items + 1, count - 1);
    
}

int main(){
    int loot[5] = {12, 7, 20, 15, 9};
    int count = 0;

    cout << "Jumlah barang yang di ambil : " ;
    cin >> count;
    while (count < 0 || count > 5){
        cout << "Masukan jumlah barang yang benar : ";
        cin >> count;
    }

    int LootValue = sumLoot(loot, count);
    cout << LootValue;

    
}