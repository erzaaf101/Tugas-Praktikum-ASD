//Nama :Erza Farandi
//NIM  :124140171
//Kelas:RD
//Nomor 1

#include <iostream>
using namespace std;

typedef int nilaiType;
typedef struct TElmtList* address;

struct TElmtList {
    string nama;
    nilaiType nilai;
    address next;
};

struct List {
    address awal;
};

// buat list kosong
void buatKosong(List* L) {
    L->awal = NULL;
}

// cek list kosong
bool kosong(List L) {
    return (L.awal == NULL);
}

// buat node baru
address buatNode(string nm, nilaiType n) {
    address baru = new TElmtList;
    baru->nama = nm;
    baru->nilai = n;
    baru->next = NULL;
    return baru;
}

// tambah di depan
void tambahDepan(List* L, string nm, nilaiType n) {
    address baru = buatNode(nm, n);
    baru->next = L->awal;
    L->awal = baru;
}

// tambah di belakang
void tambahBelakang(List* L, string nm, nilaiType n) {
    if (kosong(*L)) {
        tambahDepan(L, nm, n);
    } else {
        address bantu = L->awal;
        while (bantu->next != NULL) {
            bantu = bantu->next;
        }
        bantu->next = buatNode(nm, n);
    }
}

// tampil semua data
void tampilData(List L) {
    if (kosong(L)) {
        cout << "Belum ada data.\n";
    } else {
        address bantu = L.awal;
        cout << "\n=== Daftar Nilai Siswa ===\n";
        while (bantu != NULL) {
            cout << "Nama  : " << bantu->nama << endl;
            cout << "Nilai : " << bantu->nilai << endl;
            cout << "-------------------\n";
            bantu = bantu->next;
        }
    }
}

// hapus semua data
void hapusSemua(List* L) {
    address hapus;
    while (L->awal != NULL) {
        hapus = L->awal;
        L->awal = L->awal->next;
        delete hapus;
    }
}

int main() {
    List siswa;
    buatKosong(&siswa);

    int menu;
    string nm;
    nilaiType nilai;

    do {
        cout << "\n===== MENU SISTEM DATA SISWA =====\n";
        cout << "1. Tambah Data Siswa\n";
        cout << "2. Tampilkan Semua Data\n";
        cout << "3. Keluar\n";
        cout << "Pilih: ";
        cin >> menu;

        switch (menu) {
            case 1:
                cout << "Masukkan nama siswa: ";
                cin.ignore();
                getline(cin, nm);
                cout << "Masukkan nilai siswa: ";
                cin >> nilai;
                tambahBelakang(&siswa, nm, nilai);
                break;

            case 2:
                tampilData(siswa);
                break;

            case 3:
                cout << "Keluar dari program...\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (menu != 3);

    hapusSemua(&siswa);
    return 0;
}
