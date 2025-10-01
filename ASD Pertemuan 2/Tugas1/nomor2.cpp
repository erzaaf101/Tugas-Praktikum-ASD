//Nomor 2
#include<iostream>
using namespace std;

//Prosedur untuk menghitung operasi
void hitung(double *x ,int y,double *z){
    *x = 0;//Nilai awal penjumlahan
    *z = 1;//Nilai awal perkalian
    y = 20;//Batas nilai
    for (int i = 1; i <= y; i++) {
        *x += i * i;//Rumus perhitungan untuk x
        *z *= (2 * i - 1);//Rumus perhitungan untuk y
    }
}

int main (){

    double x,z;
    int y;


    hitung (&x,y,&z);//Memanggil fungsi
    //Menampilkan hasil
    cout << "Nilai x: " << x <<endl;
    cout << "Nilai z: " << z <<endl;

    return 0;
}
