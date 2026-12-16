#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
    string Nama;
    int gold;
    int price;
    char status;
    int kembalian;

    cout << "dengan nama siapa yang membeli?? : ";
    cin >> Nama;
    cout << "berapa gold yang kamu bawa? : ";
    cin >> gold;
    cout << "berapa harga potion yang kamu rela beli ? : ";
    cin >> price;
    cout << "apakah kamu member(Y/N)? : ";
    cin  >> status;

    if(price <= 0 ){
        cout << "harga tidak valid " << endl;
        exit(0);
    }
    
    int jumlah_beli = gold/price;
    kembalian = gold % price;

    if(status == 'Y' && jumlah_beli >= 3){
        jumlah_beli += 1;
    }

    
    if (jumlah_beli == 0){
        cout << "kurang duit\n\n" << endl;
        exit(0);
    }

    cout << "Halo " << Nama << endl;
    cout << "potion yang di beli : " << jumlah_beli  << endl;
    cout << "Sisa gold : " << kembalian << endl;
    switch (status){
    case 'Y':
        if(jumlah_beli >= 3){
            cout << "Bonus member : 1 potion gratis " << endl;
        }
        break;
    case 'N':
        cout << "Tidak ada bonus untuk non member" << endl;
        break;
    default:
        cout << "tidak ada bonus";
        break;
    }
}