#include<iostream>
using namespace std;

int main(){
    int floors;
    int rooms;

    cout << "masukan jumlah floors : ";
    cin >> floors;
    cout << "masukan jumlah rooms per floors : ";
    cin >> rooms;

    if(rooms <= 0 || floors <= 0){
        cout << "masukan angka yang benar" << endl;
        exit(0);
    }

    for(int floor = 1; floor <= floors; floor++){
        for(int room = 1; room <= rooms; room++){
            cout << "L" << floor << "-K" << room << " ";
        }
        cout << endl;
    }
}