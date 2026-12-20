#include<iostream>
using namespace std;

int main(){
    string word;
    int vocal = 0;

    cout << "masukan kata : " ;
    cin >> word;

    cout << "panjang : " << word.length() << endl;
    for (size_t i = 0; i < word.length(); i++){
        cout << "huruf " << i + 1 << " : " << word[i] << endl;
        if(word[i] == 'a' || word[i] == 'i' || word[i] == 'u' || word[i] == 'e' || word[i] == 'o' || word[i] == 'A' || word[i] == 'I' || word[i] == 'U' || word[i] == 'E' || word[i] == 'O'){
            vocal++;
        }
    }
    cout << "pertama : " << word[0] << endl;
    cout << "terakhir : " << word[word.length() - 1] << endl;
    cout << "vokal : " << vocal << endl;
}