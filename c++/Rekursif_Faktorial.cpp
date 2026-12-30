#include<iostream>
using namespace std;

int faktor(int n){
    if (n == 1){
        return n;
    }
    return n * faktor(n - 1);
    
}

int main(){
    int n;

    cout << "n : ";
    cin >> n;
    
    cout << "faktor n adalah " << faktor(n) << endl;
}