#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    vector<string> NameList;
    string name;
    int NilaiList[5][3]; 
    int Nilai = 0;
    int TotalNilai[5] = {0};
    int rank1 = 0; int Nrank1 = 0;
    int LongestName = 0; int NLongestName = 0;
    
    //step 1 : minta nama  
    do{
        if (NameList.size() == 5){
            cout << "kelas penuh, maksimal 5 mahasiswa" << endl;
            break;
        } else {
            cout << "Masukan nama mahasiswa ke-" << NameList.size() + 1 << " : " ;
            cin >> name;
            NameList.push_back(name);
        }
    } while (name != "selesai");
    if (NameList.size() < 5 || NameList[4] == "selesai"){
        NameList.pop_back();
    } 
    if (NameList.size() == 0){
        cout << "belom ada mahasiswa";
        return(0);
    }
    //step 2 : minta nilai
    system("cls");
    for (int i = 0; i < NameList.size(); i++){
        cout << "Nilai untuk mahasiswa " << NameList[i] << " :" << endl;
        for (int j = 0; j < 3; j++){
            switch (j){
            case 0:
                cout << "Tugas : ";
                break;
            case 1:
                cout << "UTS   : ";
                break;
            case 2:
                cout << "UAS   : ";
                break;
            }
            cin >> Nilai;
            if(Nilai < 0 || Nilai > 100){
                cout << "nilai tidak valid, ulangi lagi" << endl;
                TotalNilai[i] = 0;
                j = -1 ;
            } else {
            NilaiList[i][j] = Nilai;
            TotalNilai[i] += Nilai;
            }
        }
        if (rank1 < TotalNilai[i]){
                rank1 = TotalNilai[i];
                Nrank1 = i;
            }
            if (LongestName < NameList[i].length()){
                LongestName = NameList[i].length();
                NLongestName = i;
            }
    }

    // step 3 : rekap
    system("cls");
    cout << "daftar mahasiswa : " << NameList.size() << endl;
    for (int i = 0; i < NameList.size(); i++){
        cout << i + 1 << ". " << NameList[i] << " (" <<NameList[i][0] << ") : ";
        for (int j = 0; j < 3; j++){
            cout << NilaiList[i][j] << " ";
        }
        cout << " | total " << TotalNilai[i] << endl;
    }
    cout << "nilai tertinggi : " << NameList[Nrank1] << " (" << TotalNilai[Nrank1] << ")" << endl;
    cout << "nama terpanjang : " << NameList[NLongestName] << " (" << NameList[NLongestName].length() << " huruf)" << endl;
}