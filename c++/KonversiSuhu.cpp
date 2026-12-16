#include<iostream>
using namespace std;

int main(){
    float celcius;
    float Fahrenheit;

    cout << "masukan nilai awal(celcius) : ";
    cin >> celcius;

    Fahrenheit = ((celcius * 9) / 5) + 32;

    cout << Fahrenheit << endl;
    return 0;   
};