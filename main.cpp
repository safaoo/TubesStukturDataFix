#include "PenyewaanRuangan.h"
#include <iostream>

using namespace std;

//safa
int main() {
    ListParent listParent;
    ListChild listChild;
    ListRelation listRelation;

    createListParent(listParent);
    createListChild(listChild);
    createListRelation(listRelation);

    int pilihan = -1;
    int nomorParent, nomorChild;
    string tipeChild;

    while (pilihan != 0) {
        cout << "\nMenu:\n";
        cout << "1. Insert Parent\n";
        cout << "2. Insert Child\n";
        cout << "3. Insert Relation\n";
        cout << "4. Delete Parent\n";
        cout << "5. Delete Child\n";
        cout << "6. Delete Relation\n";
        cout << "7. Find Parent\n";
        cout << "8. Find Child\n";
        cout << "9. Find Relation\n";
        cout << "10. Show All Parents\n";
        cout << "11. Show All Children\n";
        cout << "12. Show Children From Parent\n";
        cout << "13. Show Parent With Children\n";
        cout << "14. Show Child With Parents\n";
        cout << "15. Show Parents With Child\n";
        cout << "16. Count Relations Per Parent\n";
        cout << "17. Count Relations Per Child\n";
        cout << "18. Count Children Without Relations\n";
        cout << "19. Edit Relation\n";
        cout << "0. Exit\n";
        cout << "Pilih menu (0-19): ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "Masukkan nomor parent: ";
            cin >> nomorParent;
            insertParent(listParent, nomorParent);
            cout << "Parent dengan nomor " << nomorParent << " telah ditambahkan." << endl;
        } else if (pilihan == 2) {
            cout << "Masukkan nomor child: ";
            cin >> nomorChild;
            cout << "Masukkan tipe child: ";
            cin >> tipeChild;
            insertChild(listChild, nomorChild, tipeChild);
            cout << "Child dengan nomor " << nomorChild << " dan tipe " << tipeChild << " telah ditambahkan." << endl;
        } else if (pilihan == 3) {
            cout << "Masukkan nomor parent untuk relasi: ";
            cin >> nomorParent;
            cout << "Masukkan nomor child untuk relasi: ";
            cin >> nomorChild;

            adr_parent parent = findParent(listParent, nomorParent);
            adr_child child = findChild(listChild, nomorChild);

            if (parent != NULL && child != NULL) {
                insertRelation(listRelation, parent, child);
                cout << "Relasi antara parent " << nomorParent << " dan child " << nomorChild << " telah ditambahkan." << endl;
            } else {
                cout << "Parent atau Child tidak ditemukan." << endl;
            }
        } else if (pilihan == 4) {
            cout << "Masukkan nomor parent yang akan dihapus: ";
            cin >> nomorParent;
            deleteParent(listParent, nomorParent);
            cout << "Parent dengan nomor " << nomorParent << " telah dihapus." << endl;
        } else if (pilihan == 5) {
            cout << "Masukkan nomor child yang akan dihapus: ";
            cin >> nomorChild;
            deleteChild(listChild, nomorChild);
            cout << "Child dengan nomor " << nomorChild << " telah dihapus." << endl;
        } else if (pilihan == 6) {
            cout << "Masukkan nomor parent untuk dihapus relasinya: ";
            cin >> nomorParent;
            cout << "Masukkan nomor child untuk dihapus relasinya: ";
            cin >> nomorChild;
            deleteRelation(listRelation, nomorParent, nomorChild);
            cout << "Relasi antara parent " << nomorParent << " dan child " << nomorChild << " telah dihapus." << endl;
        } else if (pilihan == 7) {
            cout << "Masukkan nomor parent: ";
            cin >> nomorParent;
            adr_parent foundParent = findParent(listParent, nomorParent);
            if (foundParent != NULL) {
                cout << "Parent ditemukan: Nomor " << foundParent->info.nomorParent << endl;
            } else {
                cout << "Parent tidak ditemukan." << endl;
            }
        } else if (pilihan == 8) {
            cout << "Masukkan nomor child: ";
            cin >> nomorChild;
            adr_child foundChild = findChild(listChild , nomorChild);
            if (foundChild != NULL) {
                cout << "Child ditemukan: Nomor " << foundChild->info.nomorChild << ", Tipe " << foundChild->info.tipe << endl;
            } else {
                cout << "Child tidak ditemukan." << endl;
            }
        } else if (pilihan == 9) {
            cout << "Masukkan nomor parent: ";
            cin >> nomorParent;
            cout << "Masukkan nomor child: ";
            cin >> nomorChild;
            adr_parent parent = findParent(listParent, nomorParent);
            adr_child child = findChild(listChild, nomorChild);
            adr_relation relation = findRelation(listRelation, parent, child);
            if (relation != NULL) {
                cout << "Relasi ditemukan antara Parent " << nomorParent << " dan Child " << nomorChild << endl;
            } else {
                cout << "Relasi tidak ditemukan." << endl;
            }
        } else if (pilihan == 10) {
            showAllParents(listParent);
        } else if (pilihan == 11) {
            showAllChildren(listChild);
        } else if (pilihan == 12) {
            cout << "Masukkan nomor parent: ";
            cin >> nomorParent;
            showChildrenFromParent(listParent, nomorParent);
        } else if (pilihan == 13) {
            showParentWithChildren(listParent);
        } else if (pilihan == 14) {
            showChildWithParents(listChild, listRelation);
        } else if (pilihan == 15) {
            cout << "Masukkan nomor child: ";
            cin >> nomorChild;
            showParentsWithChild(listRelation, nomorChild);
        } else if (pilihan == 16) {
            cout << "Masukkan nomor parent: ";
            cin >> nomorParent;
            int count = countRelationsFromParent(listRelation, nomorParent);
            cout << "Jumlah relasi dari Parent Nomor " << nomorParent << ": " << count << endl;
        } else if (pilihan == 17) {
            cout << "Masukkan nomor child: ";
            cin >> nomorChild;
            int count = countRelationsFromChild(listRelation, nomorChild);
            cout << "Jumlah relasi dari Child Nomor " << nomorChild << ": " << count << endl;
        } else if (pilihan == 18) {
            int count = countChildrenWithoutRelations(listChild, listRelation);
            cout << "Jumlah Child yang tidak memiliki relasi: " << count << endl;
        } else if (pilihan == 19) {
            cout << "Masukkan nomor parent: ";
            cin >> nomorParent;
            cout << "Masukkan nomor child lama: ";
            int nomorChildLama;
            cin >> nomorChildLama;
            cout << "Masukkan nomor child baru: ";
            int nomorChildBaru;
            cin >> nomorChildBaru;
            editRelation(listRelation, listParent, listChild, nomorParent, nomorChildLama, nomorChildBaru);
        } else if (pilihan != 0) {
            cout << "Pilihan tidak valid! Silakan pilih lagi." << endl;
        } else {
            cout << "Keluar dari program." << endl;
            return 0;
        }
    }
}

//safa
