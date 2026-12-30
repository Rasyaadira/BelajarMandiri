#include<iostream>
using namespace std;

int Factorial(int SkillCount){
    if (SkillCount == 0){
        return 1;
    } 
    return SkillCount * Factorial(SkillCount - 1);
}

int main(){
    int SkillCount;

    cout << "Number of skills: " ;
    cin >> SkillCount;

    while (SkillCount < 0 || SkillCount > 12){
        cout << "Input must be number between 0 and 12" << endl;
        cout << "Number of skills: " ;
        cin >> SkillCount;
    } 
    int combo = Factorial(SkillCount);
    cout << "Combo avail : "<< combo << endl;
}