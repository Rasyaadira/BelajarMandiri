#include<iostream>
#include<string>
using namespace std;

int main(){
    float Angka1;
    float Angka2;
    float Hasil;
    char Funsgi;
    
    cout << "calculator" << endl;
    cout << "masukan angka pertama : ";
    cin >> Angka1 ;
    cout << "fungsi aritmatika (/, *, -, +)";
    cin >> Funsgi;
    cout << "masukan angka kedua : ";
    cin >> Angka2;

    switch (Funsgi){
    case '/':
        Hasil = Angka1 / Angka2;
        break;
        
    case '*':
        Hasil = Angka1 * Angka2;
        break;

    case '-':
        Hasil = Angka1 - Angka2;
        break;

    case '+':
        Hasil = Angka1 + Angka2;
        break;

    default:
    cout << "fungsi tidak jelas" << endl;
        break;
    }

    cout << "hasil dari adalah : ";
    cout << Hasil;

    return 0;
};