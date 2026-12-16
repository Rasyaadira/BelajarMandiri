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

    if((hasMainKey || hasSpareKey) && !isChained){
       cout << "pintu kebuka";
    } else {
        cout << "Pintu tidak bisa di buka";
    }
}