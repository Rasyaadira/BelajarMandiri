#include<iostream>
#include<string>
using namespace std;

int main(){
    string Nama;
    char Kelas;
    int Level;
    float Kecepatan;
    bool Alive;

    Nama = "Aria";
    Kelas = 'W';
    Level = 5;
    Kecepatan = 2.5;
    Alive = 1;

    

    cout << "Nama = " << Nama << endl;
    cout << "Kelas = " << Kelas << endl;
    cout << "Level = " << Level << endl;
    cout << "Kecepatan = " << Kecepatan << endl;
    if (Alive == 1){
    cout << "Alive = Hidup" << endl;
    } else if (Alive == 0){
        cout << "Alive = Mati" << endl;
    }
    
}