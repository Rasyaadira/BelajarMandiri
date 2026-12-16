#include<iostream>
using namespace std;

int DamageTaken(int damage){
        int Hp_player = Hp_player - damage;
        return Hp_player;
    }       


int main(){
    int Hp_player = 100;
    cout << Hp_player << endl;
    DamageTaken(30);
    cout << Hp_player;

    return 0;
}