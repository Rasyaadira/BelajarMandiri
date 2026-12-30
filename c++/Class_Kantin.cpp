#include<iostream>
using namespace std;

class Kantin{
private:
    string Name;
    int saldo;
public:

    Kantin(string nama){
        Name = nama;
        saldo = 0;
    }

    void topup(int nominal){
        saldo += nominal;
    }

    void pay(int nominal){
        saldo -= nominal;
    }

    string GetName(){
        return Name;
    }

    int BalanceCheck(){
        return saldo;
    }
};

int main(){
    int PlayerInput;
    string name;
    int TopupAmount = 0, PayAmount = 0;

    cout << "Card Owner : ";
        cin >> name;
        Kantin usr(name);
        Kantin Kantin(name);
    do{
        cout << "1. Topup" << endl;
        cout << "2. Bayar" << endl;
        cout << "3. Struk" << endl;
        cout << "0. exit" << endl;
        cout << "Player Input : " ;
        cin >> PlayerInput;

        switch (PlayerInput){
        case 1:
            cout << "Topup Amount : ";
            cin >> TopupAmount;
            while (TopupAmount < 0){
                cout << "Amount must be positive" << endl;
                cout << "Topup amount : ";
                cin >> TopupAmount; 
            }
            usr.topup(TopupAmount);
            cout << "Current Balance : " << usr.BalanceCheck() << endl;
            break;

        case 2:
            cout << "Pay Amount : ";
            cin >> PayAmount;
            while (PayAmount < 0){
                cout << "Amount must be positive" << endl;
                cout << "pay amount : ";
                cin >> PayAmount; 
            }
            while (PayAmount > usr.BalanceCheck()){
                cout << "Insufficient balance" << endl;
                cout << "Buy something else" << endl;
                cout << "pay amount : ";
                cin >> PayAmount;
                while (PayAmount < 0){
                    cout << "Amount must be positive" << endl;
                    cout << "pay amount : ";
                    cin >> PayAmount; 
                }
            }
            usr.pay(PayAmount);
            cout << "Paid, Current Balance : " << usr.BalanceCheck() << endl;

        case 3:
            cout << "Card owner : " << usr.GetName() << endl;
            cout << "Balance : " << usr.BalanceCheck() << endl;
        
        case 0:
            break;

        default:
            cout << "Enter a valid input" << endl;
            break;
        }
    } while (PlayerInput != 0);
    cout << "Thanks for shopping here" << endl;
}
