#include<iostream>
using namespace std;

int main(){
    int CoinTotal;
    int PlayerCount;
    int PlayerCoin;
    int GuildCoin;

    cout << "Broadcast : Selamat atas kemenangan raid anda, anda mendapatkan koin sebanyak #####" << endl;
    cout << "P1 : emang tadi kita dapet berapa Bos??";
    cin >> CoinTotal;
    cout << "Player: gak banyak, cuma " << CoinTotal << endl;
    cout << "P2 : lah gimana cara baginya kalo kaya gitu" << endl;
    cout << "P3 : santai aja lah, kita bagi rata aja dan kalo ada lebih kita taro guild gimana?" << endl;
    cout << "P1, P2, Player : yaudah satuju tapi emang tadi total kita ada berapa orang dah?? ";
    cin >> PlayerCount;
    if(PlayerCount <= 0){
        cout << "harus minimal 1 orang yang ada";
        exit(0);
    }
    cout << "P1 : " << PlayerCount << " orang total" << endl;
    PlayerCoin =  CoinTotal / PlayerCount;
    if(PlayerCoin == 0){
        cout << "P2 : gak ada yang dibagi";
    } else {
        cout << "P2 : yaudah berati masing masing dari kita semua dapet " << PlayerCoin << endl;
    }
    GuildCoin = CoinTotal % PlayerCount;
    cout << "P3 : yaudah berati buat guild itu ada " << GuildCoin << endl;
}