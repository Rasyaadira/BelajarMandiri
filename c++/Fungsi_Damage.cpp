#include<iostream>
using namespace std;

int DamageInput(int attack, int defend){
    if (attack < defend){
        return 0;

    }
    
    return attack - defend;
}

int main(){
    int hp = 100;
    int attack;
    int defend;

    cout << "monster menyerang kota, pemain harus bertahan sampai monster tidak menyerang" << endl;
    do
    {
        cout << "hp monster sekarang " << hp << endl;
        cout << "player akan menyerang dengan damage : ";
        cin >> attack;
        cout << "monster memiliki pertahana sebesar : ";
        cin >> defend;

        if (attack < 0 || defend < 0){
            cout << "damage atau def error dan tidak menerima damage sama sekali" << endl;
            attack = 0;
            defend = 0; 
        } else {
        hp -= DamageInput(attack, defend);
        system("cls");
        cout << "hp monser setelah kena damage pemain : " << hp << endl;
        }
    } while (hp > 0);
    cout << "monster mati";
    return 0;
}