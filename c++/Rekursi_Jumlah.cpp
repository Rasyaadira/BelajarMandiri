#include<iostream>
using namespace std;

int jumlah(int n){
    if (n == 0){
        return n;
    }
    return n + jumlah(n - 1);
    
}

int main(){
    int n;
    
    cout << "n : ";
    cin >> n;
    
    cout << "jumlah n adalah " << jumlah(n) << endl;
}