#include<iostream>
using namespace std;

struct Course{
    string name;
    int credits = 0;
    int score = 0;
};

void FinalScore(string name, int credits, int score ){
    cout << endl << "Final score" << endl;
    cout << "enter course u attend : " << name << endl;
    cout << "enter credits u take : " << credits << endl;
    cout << "enter score u get : " << score<< endl;
}

int main(){
    int bonus;

    Course course ;
    cout << "enter course u attend : ";
    cin >> course.name;
    cout << "enter credits u take : ";
    cin >> course.credits;
    cout << "enter score u get : ";
    cin >> course.score;
    while (course.score < 0 || course.score > 100){
        cout << "enter valid score" << endl;
        cout << "Score u get (1-100) : ";
        cin >> course.score;
    }

    cout << "Score bonus u get (0-10) :";
    cin >> bonus;
    while (bonus < 0 || bonus > 10){
        cout << "enter valid bonus" << endl;
        cout << "Score bonus u get (1-10) :";
        cin >> bonus;
    }
    course.score += bonus;
    if (course.score > 100){
        course.score = 100;
    }

    FinalScore(course.name, course.credits, course.score);
}