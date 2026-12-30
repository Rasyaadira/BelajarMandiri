#include<iostream>
using namespace std;

class Collage{
public:
    string Subject;
    int SKS;

    Collage(string subject, int sks){
        Subject = subject;
        SKS = sks;
    }
};

int main(){
    string Subject;
    int sks;

        cout << "=== Course 1 ===" << endl;
        cout << "Subject : ";
        cin >> Subject;
        cout << "sks : ";
        cin >> sks; 
        while (sks < 1 || sks > 6){
            cout << "input a correct number (1 - 6)";
            cin >> sks;
        }
        
        Collage Dosen1(Subject, sks);

        cout << "=== Course 2 ===" << endl;
        cout << "Subject : ";
        cin >> Subject;
        cout << "sks : ";
        cin >> sks; 
        while (sks < 1 || sks > 6){
            cout << "input a correct number (1 - 6)";
            cin >> sks;
        }
        Collage Dosen2(Subject, sks);

        cout << endl << "== Recap ==" << endl;
        cout << "Course 1 " << endl;
        cout << "Subject : " << Dosen1.Subject << endl;
        cout << "Subject : " << Dosen1.SKS << endl;

        cout << "Course 2 " << endl;
        cout << "Subject : " << Dosen2.Subject << endl;
        cout << "Subject : " << Dosen2.SKS << endl;
}