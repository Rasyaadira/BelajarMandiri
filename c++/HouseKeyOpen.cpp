#include<iostream>
using namespace std;

int main(){
    bool hasMainKey;
    bool hasSpareKey;
    bool isChained;

    cout << "apakah kamu memiliki Kunci utama? ";
    cin >> hasMainKey;
    cout << "apakah kamu memiliki kunci cadangan? ";
    cin >> hasSpareKey;
    cout << "apakah rumah nya di gembok? " ;
    cin >> isChained;

    if(hasMainKey == 1 || hasSpareKey == 1){
        if(isChained == 0){
            cout << "rumah dibuka" << endl;
        } else {
            cout << "rumah tidak bisa di buka" << endl;
        }
    } else {
        cout << "cari kunci nya dlu" << endl;
    }
}