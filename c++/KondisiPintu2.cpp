#include<iostream>
using namespace std;

int main(){
    bool HaveKunci;
    int LevelKunci;
    int LevelPintu;
    
    cout << "Apakah kamu punya kunci? 1 atau 0 : ";
    cin >> HaveKunci;
    cout << "masukan level kunci yang anda miliki : ";
    cin >> LevelKunci;
    cout << "Pintu mana yang kamu tuju : ";
    cin >> LevelPintu;

            if (HaveKunci == 0){
                cout << "kamu belom punya kunci";
            } else if (HaveKunci == 1 && LevelKunci < LevelPintu){
                cout << "Level kunci anda(" << LevelKunci << ") Tidak bisa membuka pintu karena level pintu(" << LevelPintu << ") karena terlalu tinggi";
            } else if (HaveKunci == 1 && LevelKunci >= LevelPintu){
                cout << "Pintu terbuka";    
        }}