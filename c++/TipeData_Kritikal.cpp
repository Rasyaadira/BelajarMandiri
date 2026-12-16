#include<iostream>
using namespace std;

int main(){
    float SlimeHealth;
    float damage;
    float critdamage;

    SlimeHealth = 100;
    damage = 7;
    critdamage = damage * 1.5;
    
    
    cout << "menyerang ke slime dengan damage " << damage << endl;
    cout <<  SlimeHealth - damage << endl;
    cout << "menyerang ke slime dengan crit damage " << critdamage << endl;
    cout <<  SlimeHealth - critdamage << endl;
}