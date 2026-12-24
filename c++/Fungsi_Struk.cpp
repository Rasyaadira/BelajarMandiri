#include<iostream>
using namespace std;

void PrintLine(){
    cout << "----------------------" << endl;
}

void Printreceipt(int pc, int hours){
    cout << "struk pc " << pc << endl;
    cout << "lama main : " << hours << endl;
    int TotalBayar = hours * 5000;
    cout << "Total bayar : " << TotalBayar << endl;
    if (hours >= 5){
        cout << "Bonus: gratis 1 jam berikutnya" << endl;
    }
}

int main() {
    int pc;
    int hours;
    int pelanggan = 1;
    int TotalHours = 0;
    do{
        cout << "Pelanggan ke-" << pelanggan << endl;
        cout << "Nomer PC berapa? ";
        cin >> pc;
            if (pc == 0){
                break;
            }
            
        cout << "lama main? ";
        cin >> hours;
        if (hours <= 0){
            cout << "Angka tidak boleh kurang dari samadengan 0" << endl;
            PrintLine();
            } else {
            PrintLine();
            Printreceipt(pc, hours);
            PrintLine();
            TotalHours += hours;
            pelanggan++;
            }
    } while (pelanggan <= 5);
    cout << "total bermain hari ini adalah : " << TotalHours << endl;
    return 0;
}