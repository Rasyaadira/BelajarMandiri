#include<iostream>
using namespace std;

    int totalPower(int *cards, int size){
        int Total = 0;
        for (int i = 0; i < size; i++){
            Total += *(cards + i); 
        }
    return Total;
    }

    void boostAll(int *cards, int size, int boost){
        for (int i = 0; i < size; i++){
            *(cards + i) += boost;
        } 
        
    }

    void ShowCard(int *cards, int size){
        for (int i = 0; i < size; i++){
            cout << *(cards + i) << " ";
        }
        
    }

    void Recap(int BoostTotal, int *cards, int size){
        cout << endl << "=== Recap ===" << endl;
        int total = 0;
        cout << "Cards : ";
        for (size_t i = 0; i < size; i++){
            total += *(cards + i);
            cout << *(cards + i) << " "; 
        }
        cout << endl << "Total Power : " << total << endl;
        cout << "Boost Total : " << BoostTotal << endl;
    }

    int *findFirstAtLeast(int *cards, int size, int target){
        for (int i = 0; i < size; i++){
            if (*(cards + i ) >= target){
                return cards + i;
            } 
        }
        return nullptr;
    }

int main(){
    int cards[5] = {12, 7, 20, 15, 9};
    int size = 5;
    int PlayerInput;
    int boost;
    int BoostTotal = 0;
    int target;

    cout << "=== Card deck game ===" << endl;
    do{
        cout << "Card Have : "; ShowCard(cards, size); cout << endl;
        cout << "Total Power : " << totalPower(cards, size) <<endl;
        cout << "[1] Boost all card" << endl;
        cout << "[2] Find and boost first card with least power" << endl;
        cout << "[0] Exit" << endl;
        cout << "Player input: ";
        cin >> PlayerInput;

        switch (PlayerInput){
        case 1:{
            cout << "Input boost for cards: ";
            cin >> boost;
            while (boost <= 0){
                cout << "boost must be greater than 0" << endl;
                cout << "boost for all cards (>0): ";
                cin >> boost;
            }
            boostAll(cards, size, boost);
            cout << endl << "All cards has been boost by " << boost << endl;
            BoostTotal += boost * size;
            break;
        }

        case 2: {
            cout << "Target to reach :" ;
            cin >> target;
            int *found = findFirstAtLeast(cards, size, target);
            if (found == nullptr){
                cout << "No card reaches that target" << endl;
                break;
            } else {
                auto slot = found - cards + 1;
                cout << "Found Target at card " << slot << " with power " << *found << endl;
                cout << "Boost For that card: ";
                cin >> boost;
                while (boost <= 0){
                    cout << "boost must be greater than 0" << endl;
                    cout << "boost for all cards (>0): ";
                    cin >> boost;
                }
                
                *found += boost;
                BoostTotal += boost;
                cout << "card " << slot << " now has " << *found << " Power" << endl;
                break;
            }
        }

        case 0:{
            break;
        }

        default:{
            cout << "Invalid input !" << endl;
            break;
            }
        }
    } while (PlayerInput != 0);
    Recap(BoostTotal, cards, size);
}