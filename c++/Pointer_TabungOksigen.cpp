#include<iostream>
using namespace std;

int UseOxygen(int *tank, int amount){
    int used = amount;
    if (used > *tank){
        used = *tank;          
    }
    *tank -= used;
    return used;              
}

int FillOxygen(int *tank, int amount){
    int space = 100 - *tank;
    int added = amount;
    if (added > space){
        added = space;        
    }
    *tank += added;
    return added;            
}

void SwapContent(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void ChangeActiveTank(int **tank, int *a, int *b){
    if (*tank == a){
        *tank = b;
    } else {
        *tank = a;
    }
    
}

void recap(int *a,int *b, int use){
    int total;
    total = *a + *b;
    cout << endl <<"Rekap" << endl;
    cout << "left tank : " << *a << endl;
    cout << "Right tank : " << *b << endl;
    cout << "Both tank : " << total << endl;
    cout << "Amount use : " << use << endl; 
}

int main(){
    int a = 40;
    int b = 25;
    int *tank = &a;
    int use = 0;
    int amount;
    string Status;
    int PlayerChoice;

    cout << "Game Surfing" << endl;
    do{
        if (tank == &a){
            Status = "kiri";
        } else {
            Status = "Kanan";
        }
        cout << "Tabung Kiri : " << a << " | Tabung Kanan : " << b << " | Aktif : " << Status << endl;
        cout << "1. Use Active Oxygen tank" << endl;
        cout << "2. Fill Active Oxygen tank" << endl;
        cout << "3. Change Active Oxygen tank" << endl;
        cout << "4. Swap tank content" << endl;
        cout << "0. Exit" << endl;
        cout << "Player choice : ";
        cin >> PlayerChoice;
        
        switch (PlayerChoice){
            case 1: {
            cout << "Amount to use : ";
            cin >> amount;
            while (amount <= 0){
                cout << "Input a valid input" << endl;
                cout << "Amount to use (>0) : ";
                cin >> amount;
            }
            int used = UseOxygen(tank, amount);
            use += used;
            cout << "Used " << used << ". Active tank now : " << *tank << endl;
            break;
        }

            case 2: {
            cout << "Amount to fill : ";
            cin >> amount;
            while (amount <= 0){
                cout << "Input a valid input" << endl;
                cout << "Amount to fill (>0) : ";
                cin >> amount;
            }
            int added = FillOxygen(tank, amount);
            cout << "Filled " << added << ". Active tank now : " << *tank << endl;
            break;
        }

            case 3:
            ChangeActiveTank(&tank, &a, &b);
            break;

            case 4:
            SwapContent(&a, &b);
            break;

            case 0:
            break;
        
            default:
            cout << "masukan angka yang benar" << endl;
            break;
        }
    } while (PlayerChoice != 0);
    recap(&a, &b, use);
}