#include "event.h"
#include <iostream>

using namespace std;

void createListParent(List &L) {
    L.first = nullptr;
}

adrParent createParent(infoParent x) {
    adrParent P = new elmParent;
    P->info = x;
    P->next = nullptr;
    P->firstPeserta = nullptr;
    return P;
}

void insertParent(List &L, adrParent P) {
    if(P == nullptr) {
        return;
    }

    if(L.first == nullptr) {
        L.first = P;
    } else {
        adrParent Q = L.first;

        while(Q->next != nullptr) {
            Q = Q->next;
        }

        Q->next = P;
    }

    cout << "Event berhasil ditambahkan!\n";
}

void deleteParent(List &L, string id) {
    adrParent P = L.first;
    adrParent prec = nullptr;

    while(P != nullptr && P->info.id != id) {
        prec = P;
        P = P->next;
    }

    if(P == nullptr) {
        cout << "Event tidak ditemukan!\n";
        return;
    }

    if(prec == nullptr) {
        L.first = P->next;
    } else {
        prec->next = P->next;
    }

    adrChild C = P->firstPeserta;

    while(C != nullptr) {
        adrChild temp = C;
        C = C->next;
        delete temp;
    }

    delete P;
    cout << "Event dan seluruh pesertanya berhasil dihapus!";
}

adrParent findParent(List L, string id) {
    adrParent P = L.first;

    while(P != nullptr) {
        if(P->info.id == id) {
            return P;
        }

        P = P->next;
    }

    return nullptr;
}

void printParent(List L) {
    adrParent P = L.first;

    cout << "\n========== DAFTAR EVENT ==========\n";

    if(P == nullptr) {
        cout << "   Tidak ada data Event!   \n";
        cout << "======================================\n";
        return;
    }

    int no = 1;

    while(P != nullptr) {
        cout << "\nEvent " << no << endl;
        cout << "ID Event   : " << P->info.id << endl;
        cout << "Nama       : " << P->info.nama << endl;
        cout << "Tanggal    : " << P->info.tanggal << endl;
        cout << "Lokasi     : " << P->info.lokasi << endl;
        cout << "Kuota      : " << P->info.kuota << endl;

        no = no + 1;
        P = P->next;
    }

    cout << "\n======================================\n";
}

adrChild createChild(infoChild x) {
    adrChild C = new elmChild;
    C->info = x;
    C->next = nullptr;

    return C;
}

void insertChild(adrParent P, adrChild C) {
    if(P == nullptr || C == nullptr) {
        return;
    }

    if(P->firstPeserta == nullptr) {
        P->firstPeserta = C;
    } else {
        adrChild Q = P->firstPeserta;

        while(Q->next != nullptr) {
            Q = Q->next;
        }

        Q->next = C;
    }

    cout << "Peserta berhasil ditambahkan!\n";
}

void deleteChild(adrParent P, string nim) {
    if(P == nullptr) {
        cout << "Event tidak ditemukan!\n";
        return;
    }

    adrChild C = P->firstPeserta;
    adrChild prec = nullptr;

    while(C != nullptr && C->info.nim != nim) {
        prec = C;
        C = C->next;
    }

    if(C == nullptr) {
        cout << "Peserta tidak ditemukan!\n";
        return;
    }

    if(prec == nullptr) {
        P->firstPeserta = C->next;
    } else {
        prec->next = C->next;
    }

    delete C;

    cout << "Peserta berhasil dihapus!\n";
}

adrChild findChild(adrParent P, string nim) {
    if(P == nullptr) {
        return nullptr;
    }

    adrChild C = P->firstPeserta;

    while(C != nullptr) {
        if(C->info.nim == nim) {
            return C;
        }

        C = C->next;
    }

    return nullptr;
}

void printChild(adrParent P) {
    if(P == nullptr) {
        cout << "Event tidak ditemukan!\n";
        return;
    }

    cout << "\n===== PESERTA EVENT: " << P->info.nama << " =====\n";

    adrChild C = P->firstPeserta;

    if(C == nullptr) {
        cout << "Tidak ada peserta yang terdaftar!\n";
        return;
    }

    int no = 1;

    while(C != nullptr) {
        cout << "\nPeserta " << no << endl;
        cout << "NIM            : " << C->info.nim << endl;
        cout << "Nama           : " << C->info.nama << endl;
        cout << "Program Studi  : " << C->info.prodi << endl;
        cout << "Tanggal Daftar : " << C->info.tanggalDaftar << endl;

        no++;
        C = C->next;
    }
}

void printAll(List L) {
    adrParent P = L.first;

    if(P == nullptr) {
        cout << "Tidak ada data Event!\n";
        return;
    }

    cout << "\n========================================\n";
    cout << "       SELURUH DATA EVENT DAN PESERTA\n";
    cout << "========================================\n";

    int no = 1;

    while(P != nullptr) {
        cout << "\n----------------------------------------\n";
        cout << "EVENT " << no << endl;
        cout << "ID Event : " << P->info.id << endl;
        cout << "Nama     : " << P->info.nama << endl;
        cout << "Tanggal  : " << P->info.tanggal << endl;
        cout << "Lokasi   : " << P->info.lokasi << endl;
        cout << "Kuota    : " << P->info.kuota << endl;

        printChild(P);

        no = no + 1;
        P = P->next;
    }

    cout << "\n========================================\n";
}

int countParticipants(adrParent P) {
    // OTW Kink
}

bool isParticipantRegistered(adrParent P, string nim) {
    // OTW Kink
}

bool registerParticipant(List &L, string id, infoChild x) {
    // OTW Kink
}

void printEventStatistics(List L) {
    // OTW Kink
}
