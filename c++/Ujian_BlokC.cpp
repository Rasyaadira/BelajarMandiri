#include<iostream>
using namespace std;

int main(){
    int DoorPass;
    int PassAtemp = 3;
    int Floors, Rooms, Room, Floor;
    int health = 100;
    int TotalKamar;
    int Explore = 0;
    int RuangKosong = 0;

    
    // step 1
    do{cout << "berapa password pintu : ";
        cin >> DoorPass;
        PassAtemp--;

        if(DoorPass != 2307){
            cout << "kode salah, sisa " << PassAtemp << " percobaan" << endl;
        } 
        if(PassAtemp == 0){
            cout << "alarm berbunyi, kamu diusir" << endl;
             return(0);
        }
    }while(DoorPass != 2307);
    cout << "bener password nya\n" << endl;
    
    cout << "maze di dalam rumah ini, berapa lantai di rumah ini? ";
    cin >> Floors;
    cout << "dan berapa kamar? ";
    cin >> Rooms;
    if( Floors <= 0 || Rooms <= 0){
        cout << "masukan angka yang bener" << endl;
        return(0);
    }

    // step 2
    for (Floor = 1; Floor <= Floors; Floor++){
        for (Room = 1; Room <= Rooms; Room++){
            if(Room % 2 == 0){
            cout << "[##]" << " ";
            RuangKosong++;
            continue;
            } else {
                cout << "L" << Floor << "-K" << Room << " ";
                continue;    
            }
        }
        cout << endl;
        }

        //step 3
        TotalKamar = (Floors * Rooms) - (RuangKosong);
        cout << "Ada total " << TotalKamar << " kamar yang ada, kita harus masuk 1 per satu" << endl;
        while(Explore < TotalKamar){
            health -= 15;
            if (health < 0){
                cout << "baterai habis, baru "<< Explore <<" dari " << TotalKamar << " kamar terjelajah" << endl;
                break;
            } else {
                Explore++;
                cout << "kamar ke-"<< Explore << " dijelajah, baterai sisa " << health << endl;
            }
        } if(health >= 0){
         cout << "semua kamar terbuka sudah dijelajah, baterai " << health << endl;
        }
        }