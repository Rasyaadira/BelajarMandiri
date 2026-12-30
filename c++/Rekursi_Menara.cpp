#include<iostream>
using namespace std;

int hanoiMoves(int n){
    if (n == 0){
        return n;
    }
    return hanoiMoves(n - 1) + 1 + hanoiMoves(n - 1);
}

int main(){
    int n;

    cout << "ring count : "; 
    cin >> n;
    while (n < 0 || n > 20){
        cout << "N must be between 0 and 20" << endl;
        cin >> n;
    }
    cout << "move count : " << hanoiMoves(n) << endl;
}