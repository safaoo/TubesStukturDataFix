#include "PenyewaanRuangan.h"

// Safa = parent
void createListParent(ListParent &list) {
    list.firstParent = NULL;
    list.lastParent = NULL;
}

// Nazwan = child
void createListChild(ListChild &list) {
    list.firstChild = NULL;
}


void createListRelation(ListRelation &list) {
    list.firstRelation = NULL;
}

// Safa = parent
adr_parent createElmParent(int nomorParent) {
    adr_parent newParent = new elm_parent;
    newParent->info.nomorParent = nomorParent;
    newParent->info.firstChild = NULL;
    newParent->nextParent = NULL;
    newParent->prevParent = NULL;
    return newParent;
}

// Nazwan child
adr_child createElmChild(int nomorChild, string tipe) {
    adr_child newChild = new elm_child;
    newChild->info.nomorChild = nomorChild;
    newChild->info.tipe = tipe;
    newChild->nextChild = NULL;
    return newChild;
}

//nazwan
adr_relation createElmRelation(adr_parent parent, adr_child child) {
    adr_relation newRelation = new elm_relation;
    newRelation->info.parent = parent;
    newRelation->info.child = child;
    newRelation->nextRelation = NULL;
    return newRelation;
}

// Safa = parent
void insertParent(ListParent &list, int nomorParent) {
    adr_parent newParent = createElmParent (nomorParent);
    if (list.firstParent == NULL) {
        list.firstParent = newParent;
        list.lastParent = newParent;
    } else {
        list.lastParent->nextParent = newParent;
        newParent->prevParent = list.lastParent;
        list.lastParent = newParent;
    }
}

// Nazwan = child
void insertChild(ListChild &list, int nomorChild, string tipe) {
    adr_child newChild = createElmChild(nomorChild, tipe);
    if (list.firstChild == NULL) {
        list.firstChild = newChild;
    } else {
        adr_child temp = list.firstChild;
        while (temp->nextChild != NULL) {
            temp = temp->nextChild;
        }
        temp->nextChild = newChild;
    }
}

//nazwan
void insertRelation(ListRelation &list, adr_parent parent, adr_child child) {
    adr_relation newRelation = createElmRelation(parent, child);
    if (list.firstRelation == NULL) {
        list.firstRelation = newRelation;
    } else {
        adr_relation temp = list.firstRelation;
        while (temp->nextRelation != NULL) {
            temp = temp->nextRelation;
        }
        temp->nextRelation = newRelation;
    }


    if (parent->info.firstChild == NULL) {
        parent->info.firstChild = child;
    } else {
        adr_child tempChild = parent->info.firstChild;
        while (tempChild->nextChild != NULL) {
            tempChild = tempChild->nextChild;
        }
        tempChild->nextChild = child;
    }
}

// Safa = parent
void deleteParent(ListParent &list, int nomorParent) {
    adr_parent temp = list.firstParent;
    while (temp != NULL) {
        if (temp->info.nomorParent == nomorParent) {
            if (temp->prevParent != NULL) {
                temp->prevParent->nextParent = temp->nextParent;
            } else {
                list.firstParent = temp->nextParent;
            }
            if (temp->nextParent != NULL) {
                temp->nextParent->prevParent = temp->prevParent;
            } else {
                list.lastParent = temp->prevParent;
            }
            temp = NULL;
            return;
        }
        temp = temp->nextParent;
    }
}

// Nazwan = child
void deleteChild(ListChild &list, int nomorChild) {
    adr_child temp = list.firstChild;
    adr_child prev = NULL;
    while (temp != NULL) {
        if (temp->info.nomorChild == nomorChild) {
            if (prev != NULL) {
                prev->nextChild = temp->nextChild;
            } else {
                list.firstChild = temp->nextChild;
            }
            temp = NULL;
            return;
        }
        prev = temp;
        temp = temp->nextChild;
    }
}

//nazwan
void deleteRelation(ListRelation &list, int nomorParent, int nomorChild) {
    adr_relation temp = list.firstRelation;
    while (temp != NULL) {
        if (temp->info.parent->info.nomorParent == nomorParent && temp->info.child->info.nomorChild == nomorChild) {
            if (temp->nextRelation != NULL) {
                temp->nextRelation = temp->nextRelation->nextRelation;
            }
            temp = NULL;
            return;
        }
        temp = temp->nextRelation;
    }
}

// Safa = parent
adr_parent findParent(ListParent &list, int nomorParent) {
    adr_parent temp = list.firstParent;
    while (temp != NULL) {
        if (temp->info.nomorParent == nomorParent) {
            return temp;
        }
        temp = temp->nextParent;
    }
    return NULL;
}

// Nazwan = child
adr_child findChild(ListChild &list, int nomorChild) {
    adr_child temp = list.firstChild;
    while (temp != NULL) {
        if (temp->info.nomorChild == nomorChild) {
            return temp;
        }
        temp = temp->nextChild;
    }
    return NULL;
}

//nazwan
adr_relation findRelation(ListRelation &list, adr_parent parent, adr_child child) {
    adr_relation temp = list.firstRelation;
    while (temp != NULL) {
        if (temp->info.parent == parent && temp->info.child == child) {
            return temp;
        }
        temp = temp->nextRelation;
    }
    return NULL;
}

// Safa = parent
void showAllParents(ListParent &list) {
    adr_parent temp = list.firstParent;
    while (temp != NULL) {
        cout << "Parent Nomor: " << temp->info.nomorParent << endl;
        temp = temp->nextParent;
    }
}

// Nazwan = child
void showAllChildren(ListChild &list) {
    adr_child temp = list.firstChild;
    while (temp != NULL) {
        cout << "Child Nomor: " << temp->info.nomorChild << ", Tipe: " << temp->info.tipe << endl;
        temp = temp->nextChild;
    }
}

//nanzwan
void showChildrenFromParent(ListParent &list, int nomorParent) {
    adr_parent parent = findParent(list, nomorParent);
    if (parent != NULL) {
        adr_child child = parent->info.firstChild;
        cout << "Child dari Parent Nomor " << nomorParent << ":" << endl;
        while (child != NULL) {
            cout << "Child Nomor: " << child->info.nomorChild << ", Tipe: " << child->info.tipe << endl;
            child = child->nextChild;
        }
    } else {
        cout << "Parent tidak ditemukan." << endl;
    }
}

//safa
void showParentWithChildren(ListParent &list) {
    adr_parent tempParent = list.firstParent;
    while (tempParent != NULL) {
        cout << "Parent Nomor: " << tempParent->info.nomorParent << endl;
        adr_child tempChild = tempParent->info.firstChild;
        if (tempChild == NULL) {
            cout << "  Tidak ada child." << endl;
        } else {
            while (tempChild != NULL) {
                cout << "  Child Nomor: " << tempChild->info.nomorChild << ", Tipe: " << tempChild->info.tipe << endl;
                tempChild = tempChild->nextChild;
            }
        }
        tempParent = tempParent->nextParent;
    }
}

//nazwan
void showChildWithParents(ListChild &listChild, ListRelation &listRelation) {
    adr_child tempChild = listChild.firstChild;
    while (tempChild != NULL) {
        cout << "Child Nomor: " << tempChild->info.nomorChild << ", Tipe: " << tempChild->info.tipe << endl;


        adr_relation tempRelation = listRelation.firstRelation;
        while (tempRelation != NULL) {
            if (tempRelation->info.child == tempChild) {
                cout << "  Parent Nomor: " << tempRelation->info.parent->info.nomorParent << endl;
            }
            tempRelation = tempRelation->nextRelation;
        }
        tempChild = tempChild->nextChild;
    }
}

//safa
void showParentsWithChild(ListRelation &list, int nomorChild) {
    adr_relation temp = list.firstRelation;
    cout << "Parent yang berelasi dengan Child Nomor " << nomorChild << ":" << endl;
    while (temp != NULL) {
        if (temp->info.child->info.nomorChild == nomorChild) {
            cout << "Parent Nomor: " << temp->info.parent->info.nomorParent << endl;
        }
        temp = temp->nextRelation;
    }
}

// Safa = parent
int countRelationsFromParent(ListRelation &list, int nomorParent) {
    int count = 0;
    adr_relation temp = list.firstRelation;
    while (temp != NULL) {
        if (temp->info.parent->info.nomorParent == nomorParent) {
            count++;
        }
        temp = temp->nextRelation;
    }
    return count;
}

// Nazwan = child
int countRelationsFromChild(ListRelation &list, int nomorChild) {
    int count = 0;
    adr_relation temp = list.firstRelation;
    while (temp != NULL) {
        if (temp->info.child->info.nomorChild == nomorChild) {
            count++;
        }
        temp = temp->nextRelation;
    }
    return count;
}

// Nazwan = child
int countChildrenWithoutRelations(ListChild &list, ListRelation &relationList) {
    int count = 0;
    adr_child temp = list.firstChild;
    while (temp != NULL) {

        if (countRelationsFromChild(relationList, temp->info.nomorChild) == 0) {
            count++;
        }
        temp = temp->nextChild;
    }
    return count;
}

//nazwan
void editRelation(ListRelation &listRelation, ListParent &listParent, ListChild &listChild, int nomorParent, int nomorChildLama, int nomorChildBaru) {
    adr_parent parent = findParent(listParent, nomorParent);
    adr_child childLama = findChild(listChild, nomorChildLama);
    adr_child childBaru = findChild(listChild, nomorChildBaru);

    if (parent != NULL && childLama != NULL && childBaru != NULL) {
        adr_relation relation = findRelation(listRelation, parent, childLama);
        if (relation != NULL) {
            relation->info.child = childBaru;
            cout << "Relasi berhasil diubah." << endl;
        } else {
            cout << "Relasi tidak ditemukan." << endl;
        }
    } else {
        cout << "Parent atau Child tidak ditemukan." << endl;
    }
}
