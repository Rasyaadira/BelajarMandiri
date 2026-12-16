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
    if (HaveKunci == 0){
        cout << "Anda tidak memiliki kunci apapun, cari kunci dlu"; 
    }
    else{
        cout << "Pintu mana yang kamu tuju (1-7) : " << endl;
            cin >> LevelPintu;
            if (LevelKunci < LevelPintu){
                cout << "Level kunci anda(" << LevelKunci << ") Tidak bisa membuka pintu karena level pintu(" << LevelPintu << ") karena terlalu tinggi";
            } else if (LevelKunci >= LevelPintu){
                cout << "Pintu terbuka";
            }
        }
    }