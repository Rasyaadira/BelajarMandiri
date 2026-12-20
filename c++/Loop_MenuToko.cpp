#include<iostream>
using namespace std;

int main(){
    int choise;
    int gold;
    int OwnPotion;
    int PotionPrice;

    gold = 100;
    OwnPotion = 0;
    PotionPrice = 30;

    do{
        cout << "selamat datang di toko" << endl;
        cout << "1. Beli potion" << endl;
        cout << "2. Lihat status" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilihan anda : ";
        cin >> choise;

        if(choise == 1){
            system("cls"); 
            if(gold >= PotionPrice){
                gold = gold - PotionPrice;
                OwnPotion += 1;
                cout << "anda telah membeli 1 potion" << endl;
            } else {
                cout << "uang tidak cukup" << endl;
            }
        } else if (choise == 2){
            system("cls"); 
            cout << "Uang yang anda miliki : " << gold << endl;
            cout << "Potion yang anda miliki : " << OwnPotion << endl;
        } else if (choise == 0){
            system("cls"); 
            cout << "sampai jumpa";
            break;            
        } else {
            system("cls");
            cout << "mangsud??" << endl;
        }
     } while (choise != 0);
}
