
#include <iostream>
#include "multilist.h"
using namespace std;

int main() {
    listinduk L;
    address P;
    address_anak A;

    // Membuat list kosong
    CreateList(L);

    // Menambahkan elemen induk
    P = alokasi(1);
    insertFirst(L, P);

    P = alokasi(2);
    insertLast(L, P);

    P = alokasi(3);
    insertLast(L, P);

    // Menambahkan anak pada induk 1
    P = findElm(L, 1);

    A = alokasiAnak(10);
    insertFirstAnak(P->lanak, A);

    A = alokasiAnak(20);
    insertLastAnak(P->lanak, A);

    // Menambahkan anak pada induk 2
    P = findElm(L, 2);

    A = alokasiAnak(30);
    insertLastAnak(P->lanak, A);

    // Menampilkan isi list
    cout << "Data Multi Linked List:" << endl;
    printInfo(L);

    cout << "Jumlah induk: " << nbList(L) << endl;

    P = findElm(L, 1);
    cout << "Jumlah anak induk 1: "
         << nbListAnak(P->lanak) << endl;

    // Menghapus anak 10
    delPAnak(P->lanak, 10);

    cout << "\nSetelah menghapus anak 10:" << endl;
    printInfo(L);

    // Menghapus induk 2 beserta anaknya
    delP(L, 2);

    cout << "\nSetelah menghapus induk 2:" << endl;
    printInfo(L);

    // Menghapus seluruh list
    delAll(L);

    return 0;
}
