#include<iostream>
using namespace std;

class Student{
public:
    string Name;
    int Attended;

};

int main(){
    Student Mhs1;
    Student Mhs2;

    cout << "Data for student 1" << endl;
    cout << "Name of first Student: ";
    cin >> Mhs1.Name;
    cout << "Class he attend(1-16): ";
    cin >> Mhs1.Attended;
    while (Mhs1.Attended < 0 || Mhs1.Attended > 16){
        cout << "Enter number correctly";
        cin >> Mhs1.Attended;
    }
    
    

    cout << endl;
    cout << "Data for student 2" << endl;
    cout << "Name of second Student : ";
    cin >> Mhs2.Name;
    cout << "Class he attend(1-16): ";
    cin >> Mhs2.Attended;
    while (Mhs2.Attended < 0 || Mhs2.Attended > 16){
        cout << "Enter number correctly : ";
        cin >> Mhs2.Attended;
    }

    cout << endl << "Recap" << endl;
    cout << "Name : " << Mhs1.Name << endl;
    cout << "Attended : " << Mhs1.Attended << endl;
    cout << "Name : " << Mhs2.Name << endl;
    cout << "Attended : " << Mhs2.Attended << endl;
}

