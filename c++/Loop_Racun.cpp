#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
    int health;
    int poison;
    int i = 0;

    cout << "berapa darah kamu : "; 
    cin >> health;
    cout << "poison yang menyerang kamu : "; 
    cin >> poison;

    if(poison < 1){
        cout << "poison tidak ngaruh" << endl;
        exit(0);
    }

    while (health > 0){
        health -= poison;
        i++;
        if(health <= 0){
            cout << "giliran ke " << i << " : " << "0" << endl;
            break;
        }
        cout << "giliran ke " << i << " : "<< health << endl;
    }
    cout << "Total " << i << " giliran";
    
}