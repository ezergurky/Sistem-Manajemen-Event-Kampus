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

}

adrChild createChild(infoChild x) {

}

void insertChild(adrParent P, adrChild C) {

}

void deleteChild(adrParent P, string nim) {

}

adrChild findChild(adrParent P, string nim) {

}

void printChild(adrParent P) {

}

void printAll(List L) {

}

int countParticipants(adrParent P) {

}

bool isParticipantRegistered(adrParent P, string nim) {

}

bool registerParticipant(List &L, string id, infoChild x) {

}

void printEventStatistics(List L) {

}
