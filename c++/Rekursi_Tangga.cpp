#include<iostream>
using namespace std;

int climbWays(int n){
    if (n <= 1){
        return 1;
    }
    return climbWays(n - 1) + climbWays(n - 2);
}

int main(){
    int n;

    cout << "Jumlah anak tangga : ";
    cin >> n;

    while (n < 0 || n > 20){
        cout << "Jumlah anak tangga tidak boleh kurang dari 0" << endl;
        cout << "Jumlah anak tangga : ";
        cin >> n;
    }
    cout << "Cara untuk keluar : " << climbWays(n) << endl;
}