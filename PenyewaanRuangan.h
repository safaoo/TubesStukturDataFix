#ifndef PENYEWAANRUANGAN_H
#define PENYEWAANRUANGAN_H

#include <string>
#include <iostream>

using namespace std;

struct Child {
    int nomorChild;
    string tipe;
};

typedef struct elm_child *adr_child;
typedef struct elm_parent *adr_parent;
typedef struct elm_relation *adr_relation;

struct elm_child {
    Child info;
    adr_child nextChild;
};

struct Parent {
    int nomorParent;
    adr_child firstChild;
};

struct elm_parent {
    Parent info;
    adr_parent nextParent;
    adr_parent prevParent;
};

struct Relation {
    adr_parent parent;
    adr_child child;
};

struct elm_relation {
    Relation info;
    adr_relation nextRelation;
};


struct ListParent {
    adr_parent firstParent;
    adr_parent lastParent;
};

struct ListChild {
    adr_child firstChild;
};

struct ListRelation {
    adr_relation firstRelation;
};


void createListParent(ListParent &list); // Safa = parent
void createListChild(ListChild &list); // Nazwan = child
void createListRelation(ListRelation &list);
adr_parent createElmParent(int nomorParent); // Safa = parent
adr_child createElmChild(int nomorChild, string tipe); // Nazwan = child
adr_relation createElmRelation(adr_parent parent, adr_child child);
void insertParent(ListParent &list, int nomorParent); // Safa = parent
void insertChild(ListChild &list, int nomorChild, string tipe); // Nazwan = child
void insertRelation(ListRelation &list, adr_parent parent, adr_child child); //nazwan
void deleteParent(ListParent &list, int nomorParent); // Safa = parent
void deleteChild(ListChild &list, int nomorChild); // Nazwan = child
void deleteRelation(ListRelation &list, int nomorParent, int nomorChild); //nazwan
adr_parent findParent(ListParent &list, int nomorParent); // Safa = parent
adr_child findChild(ListChild &list, int nomorChild); // Nazwan = child
adr_relation findRelation(ListRelation &list, adr_parent parent, adr_child child); //nazwan
void showAllParents(ListParent &list); // Safa = parent
void showAllChildren(ListChild &list); // Nazwan = child
void showChildrenFromParent(ListParent &list, int nomorParent); //nazwan
void showParentWithChildren(ListParent &list); // safa
void showChildWithParents(ListChild &listChild, ListRelation &listRelation); //nazwan
void showParentsWithChild(ListRelation &list, int nomorChild);//safa
int countRelationsFromParent(ListRelation &list, int nomorParent); // nazwan
int countRelationsFromChild(ListRelation &list, int nomorChild); // Nazwan
int countChildrenWithoutRelations(ListChild &list, ListRelation &relationList); // Nazwan
void editRelation(ListRelation &listRelation, ListParent &listParent, ListChild &listChild, int nomorParent, int nomorChildLama, int nomorChildBaru); //nazwan

#endif // PENYEWAANRUANGAN_H
