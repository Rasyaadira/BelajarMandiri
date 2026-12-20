#include <iostream>
using namespace std;

int main()
{
    int tas[5];
    int InputMenu;
    bool IsEmpty = 1;
    int BigNum = 0;
    int total = 0;
    int CountBigNum = 0;

    do
    {
        cout << "1. Mengisi ulang tas" << endl;
        cout << "2. Melihat isi tas" << endl;
        cout << "0. Keluar menu" << endl;

        cout << "Pilih : ";
        cin >> InputMenu;

        if (InputMenu == 1){
            if(IsEmpty == 0){
                system("cls");
                for (int i = 0; i < 5; i++){
                    tas[i] = 0;
                }
                total = 0;
                CountBigNum = 0;
                BigNum = 0;
            } 
                system("cls");
                for (int i = 0; i < 5; i++){
                    cout << "Masukan angka ke-" << i + 1 << " : ";
                    cin >> tas[i];
                    if(tas[i] < 0){
                            cout << "jumlah barang tidak valid" << endl;
                            return(0);
                        }
                    if (i == 0 || BigNum < tas[i]){
                        BigNum = tas[i];
                        CountBigNum = i + 1;
                    } total += tas[i];
                    IsEmpty = 0;
                } 
            }
        else if (InputMenu == 2){
            if (IsEmpty == 1){
                cout << "Belom ada barang yang di input" << endl;
            } else {
            system("cls");
            for (int i = 0; i < 5; i++){
                cout << "slot "<< i + 1 << " : " << tas[i] << endl; 
            } cout << "total barang : " << total << endl;
            cout << "slot terpenuh : " << CountBigNum << " (" << BigNum << " barang)" << endl;
            }
        }
        else if (InputMenu == 0){
            break;
        }
    } while (InputMenu != 0);
}