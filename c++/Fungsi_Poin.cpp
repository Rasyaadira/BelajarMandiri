#include<iostream>
#include<string>
using namespace std;

int AddTransactionPoin(int price){
    if(price >= 50000){
        return (price / 10000) + 2;
    } else {
    return price / 10000;
    }
}

string CheckLvl(int poin){
    cout << "Poin member sekarang : " << poin << endl;
    string lvlpoin;

    if (poin < 5){
        lvlpoin = "Basic";
    } else if (poin >= 5 && poin < 10){
        lvlpoin = "Silver";
    } else if (poin >= 10){
        lvlpoin = "Gold";
    }
    return lvlpoin;
}

int main(){
    int price;
    int TotalPrice = 0;
    string lvlpoin;
    int poin = 0;

    for (int i = 0; i < 3; i++){
        cout << "Transaction " << i + 1 << endl;
        cout << "Harga belanja: " ;
        cin >> price;
        if (price <= 0){
            cout << "Harga tidak valid, ulangi" << endl;
            i--;
        } else {
        poin += AddTransactionPoin(price);
        TotalPrice += price;
        lvlpoin = CheckLvl(poin);
        cout << "Status: Member " << lvlpoin << endl;
        }
    }
    cout << "Total perbelanjaan adalah : " << TotalPrice << endl;
    
}