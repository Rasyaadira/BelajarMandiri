#include<iostream>
using namespace std;

int main(){
    int slotTotal;
    int KeySlot;
    bool found = 0;
    
    cout << "sebutkan slot yang pintu miliki : ";
    cin >> slotTotal;
    cout << "Menurut kamu yang bener dimana? ";
    cin >> KeySlot;

    if((slotTotal <= 0 || KeySlot <= 0)){
        cout << "Masukan angka yang bener" << endl;
        return(0);
    }
    for(int i = 1; i <= slotTotal; i++){
        if (i % 3 == 0){
            cout << "slot " << i << " : rusak, dilewati" << endl;
            continue;
        } 
        if (i == KeySlot){
            cout << "slot " << i << " : KUNCI DITEMUKAN" << endl; 
            found = 1;
            break;
        }
        cout << "slot " << i << " : bukan kunci" << endl;
    }
    if (slotTotal < KeySlot){
       cout << "kunci tidak ada di laci" << endl;
    } else if(found == 0){
        cout << "kunci tidak pernah ketemu" << endl;
    }
    
    
}