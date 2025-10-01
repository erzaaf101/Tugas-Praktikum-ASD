//Nomor 3
#include <iostream>
using namespace std;

//Prosedur untuk membalik array menggunakan pointer
void balik(int *ptr, int n) {
    for (int i = 0;i < n/2;i++) {
        int *awal = ptr + i;
        int *akhir = ptr + (n-1-i);

        int temp = *awal;
        *awal = *akhir;
        *akhir = temp;
    }
}

//Prosedur untuk menampilkan array
void tampil(int *ptr, int n) {
    for (int i = 0; i < n; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Masukkan ukuran array: ";
    cin >> n;

    int arr[n]; 
    int *ptr = arr;

    //Input elemen array
    cout << "Masukkan elemen array: ";
    for (int i =0; i < n; i++) {
        cin >> *(ptr + i);
    }

    //Tampilkan sebelum dibalik
    cout << "Array sebelum dibalik: ";
    tampil(ptr, n);
    //Memanngil subprogram untuk membalik array
    balik(ptr, n);
    //Tampilkan sesudah dibalik
    cout << "Array sesudah dibalik: ";
    tampil(ptr, n);

    return 0;
}
