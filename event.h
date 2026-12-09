#ifndef EVENT_H_INCLUDED
#define EVENT_H_INCLUDED

#include <iostream>

using namespace std;

struct Peserta {
    string nim;
    string nama;
    string prodi;
    string tanggalDaftar;
};

typedef Peserta infoChild;
typedef struct elmChild *adrChild;

struct elmChild {
    infoChild info;
    adrChild next;
};

struct Event {
    string id;
    string nama;
    string tanggal;
    string lokasi;
    int kuota;
};

typedef Event infoParent;
typedef struct elmParent *adrParent;

struct elmParent {
    infoParent info;
    adrParent next;
    adrChild firstPeserta;
};

struct List {
    adrParent first;
};

void createListParent(List &L);
adrParent createParent(infoParent x);
void insertParent(List &L, adrParent P);
void deleteParent(List &L, string id);
adrParent findParent(List L, string id);
void printParent(List L);

adrChild createChild(infoChild x);
void insertChild(adrParent P, adrChild C);
void deleteChild(adrParent P, string nim);
adrChild findChild(adrParent P, string nim);
void printChild(adrParent P);

void printAll(List L);

int countParticipants(adrParent P);
bool isParticipantRegistered(adrParent P, string nim);
bool registerParticipant(List &L, string id, infoChild x);

void printEventStatistics(List L);

#endif // EVENT_H_INCLUDED
