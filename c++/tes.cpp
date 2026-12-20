#include<iostream>
using namespace std;

int main(){
    int num = 0;
    int total[3] = {0};

    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 3; j++){
            cin >> num;
            total[i] += num;
            cout << "tes : "<<total[i];
        }
        
    }
    
}