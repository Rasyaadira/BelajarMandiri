#include<iostream>
#include<string>
using namespace std;

int main(){
    string tas[5];
    int InputMenu;
    bool empty = 1;
    int total = 0;

    do{
        cout << "1. Mengisi ulang tas" << endl;
        cout << "2. Melihat isi tas" << endl;
        cout << "0. Keluar menu" << endl;
        
        cout << "Pilih : ";
        cin >> InputMenu;

        if (InputMenu == 1){
            system("cls");
            for(int i = 0; i < 5;i++){
                cout << "barang ke-" << i + 1 << " yang dimasukan : ";
                cin >> tas[i];
                
            } empty = 0;
        } else if (InputMenu == 2){
            if(empty = 1){
                cout << "tas belom ada apa apa";
            } else {
            system("cls");
            cout << "barang barang yang anda miliki adalah :" << endl;
            for (int i = 0; i < 5; i++){
                cout << "barang ke-" << i + 1 << " adalah " << tas[i] << endl;}
            }
        } else if (InputMenu == 0){
            break;
        }
    }while (InputMenu != 0);
}