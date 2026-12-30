#include<iostream>
using namespace std;

int main(){
    int nyawaHero = 100;
    int nyawaBos = 500;

    int *target = &nyawaHero;   // kamera ngunci ke nyawaHero
    *target = *target - 30;     // buka alamat target, kurangi 30

    target = &nyawaBos;         // pindah kunci ke nyawaBos, nyawaHero tidak berubah
    *target = 200;              // buka alamat target, isi 200
}