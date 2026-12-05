#include <iostream>
#include "multilist.h"
using namespace std;

int main() {
    listinduk L;
    address P, Pdel;
    address_anak Q, Qdel;

    CreateList(L);
    cout << "=== 1. CREATE LIST ===" << endl;
    cout << "List induk kosong? " << (ListEmpty(L) ? "ya" : "tidak") << endl;

    cout << endl << "=== 2. INSERT INDUK ===" << endl;
    insertFirst(L, alokasi(2));
    insertFirst(L, alokasi(1));
    insertLast(L, alokasi(3));
    insertAfter(L, alokasi(4), findElm(L, 2));
    printInfo(L);
    cout << "Jumlah induk : " << nbList(L) << endl;

    cout << endl << "=== 3. INSERT ANAK ===" << endl;
    P = findElm(L, 1);
    insertLastAnak(P->lanak, alokasiAnak(11));
    insertLastAnak(P->lanak, alokasiAnak(13));
    insertAfterAnak(P->lanak, alokasiAnak(12), findElm(P->lanak, 11));
    insertLastAnak(P->lanak, alokasiAnak(14));

    P = findElm(L, 3);
    insertFirstAnak(P->lanak, alokasiAnak(32));
    insertFirstAnak(P->lanak, alokasiAnak(31));
    printInfo(L);
    cout << "Jumlah anak Pegawai 1 : " << nbListAnak(findElm(L, 1)->lanak) << endl;
    cout << "Jumlah anak Pegawai 3 : " << nbListAnak(findElm(L, 3)->lanak) << endl;

    cout << endl << "=== 4. PENCARIAN ===" << endl;
    P = findElm(L, 2);
    cout << "findElm induk 2 : " << (P != Nil ? "ditemukan" : "tidak ditemukan") << endl;
    cout << "findElm induk 9 : " << (findElm(L, 9) != Nil ? "ditemukan" : "tidak ditemukan") << endl;
    cout << "fFindElm(L, P)  : " << (fFindElm(L, P) ? "true" : "false") << endl;
    cout << "findBefore Pegawai 4 : Pegawai " << findBefore(L, findElm(L, 4))->info << endl;
    Q = findElm(findElm(L, 1)->lanak, 13);
    cout << "findElm anak 13 milik Pegawai 1 : " << (Q != Nil ? "ditemukan" : "tidak ditemukan") << endl;
    cout << "fFindElmanak    : " << (fFindElmanak(findElm(L, 1)->lanak, Q) ? "true" : "false") << endl;
    cout << "findBeforeAnak anak 13 : " << findBeforeAnak(findElm(L, 1)->lanak, 13, Q)->info << endl;

    cout << endl << "=== 5. DELETE ANAK ===" << endl;
    P = findElm(L, 1);
    delFirstAnak(P->lanak, Qdel);
    cout << "delFirstAnak (peg 1) : anak " << Qdel->info << " dihapus" << endl;
    dealokasiAnak(Qdel);
    delLastAnak(P->lanak, Qdel);
    cout << "delLastAnak  (peg 1) : anak " << Qdel->info << " dihapus" << endl;
    dealokasiAnak(Qdel);
    delAfterAnak(P->lanak, Qdel, findElm(P->lanak, 12));
    cout << "delAfterAnak (peg 1) : anak " << Qdel->info << " dihapus" << endl;
    dealokasiAnak(Qdel);
    delPAnak(findElm(L, 3)->lanak, 32);
    cout << "delPAnak     (peg 3) : anak 32 dihapus" << endl;
    printInfo(L);

    cout << endl << "=== 6. DELETE INDUK ===" << endl;
    delFirst(L, Pdel);
    cout << "delFirst : Pegawai " << Pdel->info << " dihapus beserta anaknya" << endl;
    dealokasi(Pdel);
    delAfter(L, Pdel, findElm(L, 2));
    cout << "delAfter : Pegawai " << Pdel->info << " dihapus" << endl;
    dealokasi(Pdel);
    printInfo(L);
    delLast(L, Pdel);
    cout << "delLast  : Pegawai " << Pdel->info << " dihapus beserta anaknya" << endl;
    dealokasi(Pdel);
    delP(L, 2);
    cout << "delP     : Pegawai 2 dihapus" << endl;
    cout << "List induk kosong? " << (ListEmpty(L) ? "ya" : "tidak") << endl;

    cout << endl << "=== 7. DELETE ALL ===" << endl;
    insertLast(L, alokasi(5));
    insertLast(L, alokasi(6));
    insertLastAnak(findElm(L, 5)->lanak, alokasiAnak(51));
    insertLastAnak(findElm(L, 6)->lanak, alokasiAnak(61));
    insertLastAnak(findElm(L, 6)->lanak, alokasiAnak(62));
    cout << "Sebelum delAll :" << endl;
    printInfo(L);
    delAll(L);
    cout << "Sesudah delAll :" << endl;
    printInfo(L);

    return 0;
}
