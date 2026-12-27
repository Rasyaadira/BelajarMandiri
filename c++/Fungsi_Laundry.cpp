#include<iostream>
using namespace std;

int hitungbayar(int harga, int tarif = 7000){
    return harga * tarif;
}

void cetaknota(int kg, int total){
    cout << "Nota non Member : " << kg << " kg, Total : " << total  << endl;
}

void cetaknota(int kg, int total, int poin){
    cout << "Nota Member : " << kg << " kg, Total : " << total  << ", Member poin +" << poin << endl;
}

void cetakrekap(int Pelanggan, int totalkg, int totalsales){
    cout << endl <<"===rekap hari ini===" << endl;
    cout << "Pelanggan hari ini : " << Pelanggan - 1 << " pelanggan" << endl;
    cout << "Total cucian per kg hari ini : " << totalkg << " kg" << endl;
    cout << "Pendapatan hari ini : Rp. " << totalsales << endl;
}
 
int main(){
    int kg, total, totalkg = 0, totalsales = 0, poin;
    bool IsPrem;
    int IsMember;
    int Pelanggan = 0;

    cout << "===tempat cuci bisa kilat===" << endl;
    do{
        Pelanggan++;
        cout << "selamat datang pelanggan ke-" << Pelanggan << endl;
        cout << "berat cucian anda : ";
        cin >> kg;
        if (kg == 0){
            break;
        } else if(kg < 0){
            cout << "Berat tidak valid, coba lagi" << endl;
            Pelanggan--;
        }else {
        
        cout << "apakah ingin cuciannya mw cepat? (1 = ya, 0 = no) : ";
        cin >> IsPrem;
        if (IsPrem == 1){
            total = hitungbayar(kg, 10000);
        } else {
            total = hitungbayar(kg);
        }
        totalkg += kg;
        totalsales += total;

        cout << "apakah anda memiliki member? (1 = ya, 0 = no) : " ;
        cin >> IsMember;  
        if (IsMember == 1){
            poin = total / 10000;
            cetaknota(kg, total, poin);
        } else {
            cetaknota(kg, total);
        }
    }
    } while (kg != 0);
    cetakrekap(Pelanggan, totalkg, totalsales);
    
    
    
}