#include <iostream>
#include "event.h"

using namespace std;

int main()
{
    List L;
    createListParent(L);

    int pilihan;

    do {
        cout << "\n====================================\n";
        cout << "     SISTEM MANAJEMEN EVENT KAMPUS\n";
        cout << "====================================\n";
        cout << "1. Tambah Event\n";
        cout << "2. Hapus Event\n";
        cout << "3. Cari Event\n";
        cout << "4. Tampilkan Semua Event\n";
        cout << "5. Tambah Peserta\n";
        cout << "6. Hapus Peserta\n";
        cout << "7. Cari Peserta\n";
        cout << "8. Tampilkan Peserta Berdasarkan Event\n";
        cout << "9. Tampilkan Seluruh Struktur\n";
        cout << "0. Keluar\n";
        cout << "====================================\n";
        cout << "Pilih menu: ";

        cin >> pilihan;

        switch (pilihan) {
            case 1: {
                infoParent x;

                cout << "\nID Event: ";
                cin >> x.id;

                cout << "Nama Event: ";
                cin >> x.nama;

                cout << "Tanggal Event: ";
                cin >> x.tanggal;

                cout << "Lokasi Event: ";
                cin >> x.lokasi;

                cout << "Kuota Event: ";
                cin >> x.kuota;

                adrParent P = createParent(x);
                insertParent(L, P);

                break;
            }
            case 2: {
                string id;

                cout << "\nMasukkan ID Event: ";
                cin >> id;
                deleteParent(L, id);

                break;
            }
            case 3: {
                string id;

                cout << "\nMasukkan ID Event: ";
                cin >> id;

                adrParent P = findParent(L, id);

                if (P == nullptr) {
                    cout << "Event tidak ditemukan.\n";
                } else {
                    cout << "\nEvent ditemukan!\n";
                    cout << "ID      : " << P->info.id << endl;
                    cout << "Nama    : " << P->info.nama << endl;
                    cout << "Tanggal : " << P->info.tanggal << endl;
                    cout << "Lokasi  : " << P->info.lokasi << endl;
                    cout << "Kuota   : " << P->info.kuota << endl;
                }

                break;
            }

            case 4: {
                printParent(L);
                break;
            }

            case 5: {
                string id;

                cout << "\nMasukkan ID Event: ";
                cin >> id;

                adrParent P = findParent(L, id);

                if (P == nullptr) {
                    cout << "Event tidak ditemukan.\n";
                } else {
                    infoChild x;

                    cout << "NIM Peserta: ";
                    cin >> x.nim;

                    cout << "Nama Peserta: ";
                    cin >> x.nama;

                    cout << "Program Studi: ";
                    cin >> x.prodi;

                    cout << "Tanggal Daftar: ";
                    cin >> x.tanggalDaftar;

                    adrChild C = createChild(x);
                    insertChild(P, C);
                }

                break;
            }

            case 6: {
                string id;
                string nim;

                cout << "\nMasukkan ID Event: ";
                cin >> id;

                adrParent P = findParent(L, id);

                if (P == nullptr) {
                    cout << "Event tidak ditemukan.\n";
                } else {
                    cout << "Masukkan NIM Peserta: ";
                    cin >> nim;

                    deleteChild(P, nim);
                }

                break;
            }

            case 7: {
                string id;
                string nim;

                cout << "\nMasukkan ID Event: ";
                cin >> id;

                adrParent P = findParent(L, id);

                if (P == nullptr) {
                    cout << "Event tidak ditemukan.\n";
                } else {
                    cout << "Masukkan NIM Peserta: ";
                    cin >> nim;

                    adrChild C = findChild(P, nim);

                    if (C == nullptr) {
                        cout << "Peserta tidak ditemukan.\n";
                    } else {
                        cout << "\nPeserta ditemukan!\n";
                        cout << "NIM            : " << C->info.nim << endl;
                        cout << "Nama           : " << C->info.nama << endl;
                        cout << "Program Studi  : " << C->info.prodi << endl;
                        cout << "Tanggal Daftar : " << C->info.tanggalDaftar << endl;
                    }
                }

                break;
            }

            case 8: {
                string id;

                cout << "\nMasukkan ID Event: ";
                cin >> id;

                adrParent P = findParent(L, id);
                printChild(P);

                break;
            }

            case 9: {
                printAll(L);
                break;
            }

            case 0:
                cout << "\nProgram selesai.\n";
                break;

            default:
                cout << "\nPilihan tidak tersedia.\n";
        }

    } while (pilihan != 0);

    return 0;
}
