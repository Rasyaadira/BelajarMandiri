#include<iostream>
using namespace std;

void Takedamage(int &hp, int damage){
    if (hp >= damage){
        hp -= damage;
    } else{
        hp = 0;
        cout << "player mati" << endl;
    }
    cout << "Notif : Terkena damage " << damage << endl;
}

bool UsePotion(int &hp, int &potion){
    if (hp < 100 && potion > 0){
        if (hp > 90){
                    hp = 100;
                } else {
                    hp += 10;
                }
                potion--;
        return true;
    } else {
        return false;
    }
}

bool BuyPotion(int &potion, int &gold, int harga){
    if (gold < harga || gold < 0){
        return false;
    } else {
        gold -= harga;
        potion++;
        return true;
    }
}

void rekap(int hp, int potion, int gold){
    cout << "==rekap==" << endl;
    cout << "Hp akhir : " << hp << endl;
    cout << "sisa potion : " << potion << endl;
    cout << "sisa gold : " << gold << endl;
    if (hp > 0){
        cout << "status : Menang " << endl;
    } else {
        cout << "status : kalah" << endl;
    }
}

int main(){
    int hp = 100, potion = 2, gold = 60, InputUser = -1, harga = 25;

    while (InputUser != 0 && hp > 0){
        
        cout << "status stat" << endl;
        cout << "hp : " << hp << endl;
        cout << "potion : " << potion << endl;
        cout << "Gold : " << gold << endl;

        cout << endl;
        cout << "1. Take Damage" << endl;
        cout << "2. Use potion" << endl;
        cout << "3. buy potion ("<< harga << " gold)" << endl;
        cout << "0. exit game" << endl;
        cout << "What ur move? ";
        cin >> InputUser;
        cout << endl;
        switch (InputUser){
        case 1:
            Takedamage(hp, 15);
            break;

        case 2:
            if (UsePotion(hp, potion) == true){
                cout << "Notif : Player use heal potion(hp +" << 10 << ")" << endl;
            } else {
                cout << "Notif : Player tidak memiliki potion yang bisa di pakai" << endl;
            }
            break;
            

        case 3:
            
            if (BuyPotion(potion, gold, harga) == true){
                cout << "Notif : membeli potion dengan harga " << harga << endl;
            } else {
                cout << "Notif : gold tidak cukup" << endl;
            }
            break;

        case 0:
            break;

        default:
            cout << "Notif : input harus 1/2/3/0" << endl;
            break;
        }
        
        
    }
    if (hp == 0){
        cout << "sudah mati" << endl;
    }
    cout << endl;
    rekap(hp, potion, gold);
}