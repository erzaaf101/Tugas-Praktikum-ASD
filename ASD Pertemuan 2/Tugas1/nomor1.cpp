//Nomor 1
#include<iostream>
using namespace std;

//Prosedur untuk menjumlahkan bilangan ganjil dari 1 sampai y
void bilangan(int *x ,int y){
    *x = 0;
    for (int i = 1; i <= y; i++){
        if ( i % 2!=0){ //Mengecek bilangan ganjill
            *x += i; //Menjumlahkan hasil
        }
    }
}
int main (){

    int x,y;
    //Input batas bilangan
    cout << "Masukkan batas bilangan :";
    cin >> y;
    bilangan(&x, y);//Memanggil void
    //Menampilkan output hasil
    cout << "Jumlah bilangan ganjil sampai ke-" << y << " adalah :" << x;

    return 0;
}
