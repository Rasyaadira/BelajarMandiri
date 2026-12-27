#include <iostream>
using namespace std;

int hitungBayar(int jumlah)
{
    int discount;
    if (jumlah == 3){
        discount = 10;
    }
    else if (jumlah >= 4)
    {
        discount = 20;
    }
    else
    {
        discount = 0;
    }

    return (jumlah * (30000 * ((100 - discount) / 100.0)));
}

void PrintReceipt(int TotalSales = 0, int pembeli = 0, int TotalTicket = 0)
{
    cout << "rekap pembelian hari ini" << endl;
    cout << "jumlah pelanggan : " << pembeli << endl;
    cout << "Total Tiket : " << TotalTicket << endl;
    cout << "Total penghasilan : " << TotalSales << endl;
}

int main()
{
    int jumlah;
    int pembeli = 0;
    int TotalSales = 0;
    int TotalTicket = 0;

    do
    {
        cout << "Masukan jumlah tiket : ";
        cin >> jumlah;
        int total = hitungBayar(jumlah);
        if (jumlah == 0)
        {
            if (pembeli == 0)
            {
                pembeli = 0;
                TotalTicket = 0;
                TotalSales = 0;
            }
            else
            {
                TotalSales += total;
                TotalTicket += jumlah;
                break;
            }
        }
        else if (jumlah < 0)
        {
            cout << "angka tidk boleh kurang dari 0" << endl;
        }
        else
        {
            cout << "Pembeli " << pembeli + 1 << " : " << jumlah << " tiket, Total Rp. " << total << endl;
            pembeli++;
            TotalSales += total;
            TotalTicket += jumlah;
        }
    } while (jumlah != 0);
    cout << endl;
    PrintReceipt(TotalSales, pembeli, TotalTicket);
}