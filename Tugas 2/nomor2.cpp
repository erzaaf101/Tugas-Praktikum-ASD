//Nama :Erza Farandi
//NIM  :124140171
//Kelas:RD
//Nomor 2
#include <iostream>
using namespace std;

struct Node {
    int nilai;
    Node* next;
};

Node* head = NULL;

//Menambah data dengan posisi urut ascending
void insertAscending(int nilai) {
    Node* newNode = new Node;
    newNode->nilai = nilai;
    newNode->next = NULL;

    if (head == NULL || nilai < head->nilai) {
        newNode->next = head;
        head = newNode;
    } else {
        Node* current = head;
        while (current->next != NULL && current->next->nilai < nilai) {
            current = current->next;
        }
        newNode->next = current->next;
        current->next = newNode;
    }
}

//Menampilkan isi list
void printAscending() {
    if (head == NULL) {
        cout << "Data masih kosong." << endl;
        return;
    }

    cout << endl << "Data nilai(Ascending): ";
    Node* current = head;
    while (current != NULL) {
        cout << current->nilai << " -> ";
        current = current->next;
    }
 
}

int main() {
    int pilihan;
    do {
        cout << endl;
        cout << "==== MENU DATA NILAI ====" << endl;
        cout << "1. Tambah data nilai" << endl;
        cout << "2. Tampilkan data (ascending)" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: {
                int nilai;
                cout << "Masukkan nilai: ";
                cin >> nilai;
                insertAscending(nilai);
                break;
            }
            case 2:
                printAscending();
                break;
            case 3:
                cout << "Program selesai." << endl;
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
        }
    } while (pilihan != 3);

    return 0;
}
