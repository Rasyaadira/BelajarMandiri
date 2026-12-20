#include<iostream>
using namespace std;

int main(){
    int TotalCoin = 0;
    
    cout << "masukan jumlah slot yang ada di tas : ";
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++){
        cout << "slot " << i << " : " << i * 10 << endl;
        TotalCoin += (i * 10);
    }
    cout << "total koin : " << TotalCoin << endl;
    
}