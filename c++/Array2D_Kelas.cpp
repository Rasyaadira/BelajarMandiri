#include<iostream>
using namespace std;

int main(){
    int buku[3][4];
    int FullBook = 0;
    int FullestTable = 0, FullestRow = 0, FullestCol = 0;
    int SumRow[3] = {0};

    for (int Rows= 0; Rows < 3; Rows++){
        for (int Columns = 0; Columns < 4; Columns++){
            cout << "jumlah buku row-" << Rows + 1 << " dan column-" << Columns + 1 << " : ";
            cin >> buku[Rows][Columns];
            if(buku[Rows][Columns] < 0){
                cout << "jumlah buku tidak valid" << endl;
                return(0);
            }
            FullBook += buku[Rows][Columns];
            if ((Columns == 0 && Rows == 0) || FullestTable < buku[Rows][Columns]){
                FullestTable = buku[Rows][Columns];
                FullestRow = Rows;
                FullestCol = Columns;
            }
        } 
    } cout << "jumlah meja di kelas mengikuti layout : " << endl; 
    for (int Rows= 0; Rows < 3; Rows++){
        for (int Columns = 0; Columns < 4; Columns++){
            cout << buku[Rows][Columns] << " ";
            SumRow[Rows] += buku[Rows][Columns];
        } cout << endl;
    } 
    for (int Rows= 0; Rows < 3; Rows++){
        cout << "Baris " << Rows + 1 << " : " << SumRow[Rows] << endl;
    }
    cout << "total semua : " << FullBook << " buku" << endl;
    cout << "Meja terpenuh : " << "baris " << FullestRow + 1 << " kolom " << FullestCol + 1 << " ("<<  FullestTable << " buku)"<< endl;
}