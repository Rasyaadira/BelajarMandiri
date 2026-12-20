#include<iostream>
#include<vector>

using namespace std;

int main(){
    int harga;
    vector<int> menu;
    int size;
    int urutan = 0, Total = 0, Expensive = 0, ExpensiveCount;

    //cin
    do{
        urutan++;
        cout << "menu " << urutan << " : "; 
        cin >> harga;

        if(harga < 0){
            cout << "harga tidak valid" << endl;
            cout << "Ulangi untuk menu ke " << urutan << endl;
            urutan--;
            continue;
        } else if(urutan == 1 && harga == 0){
        cout << "Pesanan kosong" << endl;
        return(0);
        }else {
        menu.push_back(harga);
        Total += harga;
        if (harga > Expensive){
            Expensive = harga;
            ExpensiveCount = urutan;
            }
        }
    }while(harga != 0);    

    //cout
    menu.pop_back();
    system("cls");
    cout << "Jumlah Menu : " << menu.size() << endl;
    for (int i = 0; i < menu.size(); i++){
        cout << "menu " << i + 1 << " : " << menu[i] << endl;
    }
    cout << "Total harga : " << Total << endl;
    cout << "Termahal : menu " << ExpensiveCount << " (" << Expensive << ")" << endl;
    menu.pop_back();
    cout << "Setelah membatalkan menu terakhir : " << menu.size() << " menu" << endl;
}