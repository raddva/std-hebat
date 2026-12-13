<<<<<<< HEAD
<<<<<<< HEAD
#ifndef RELATION_H
#define RELATION_H
=======
#ifndef RELASI_H
#define RELASI_H
>>>>>>> ee772b4 (update progress real fix loh ya)
=======
#ifndef RELATION_H
#define RELATION_H
>>>>>>> cb3a7e1 (maaf bang lupa push changes)

#include "player.h"
#include "item.h"

<<<<<<< HEAD
<<<<<<< HEAD
const int MAX_STACK = 64;

typedef struct elmRelation *adrRelation;
struct elmRelation {
    adrPlayer player;
    adrItem item;
    int jumlah;
<<<<<<< HEAD
=======
=======
const int MAX_STACK = 64;

>>>>>>> ee356df (add revisian, maxint64 tp saya set maxitem = 64)
typedef struct elmRelation *adrRelation;
struct elmRelation {
    adrPlayer player;
    adrItem item;       
    int jumlah;         
>>>>>>> ee772b4 (update progress real fix loh ya)
=======
>>>>>>> a6157a8 (salah uppercase)
    adrRelation next;
};

struct ListRelation {
    adrRelation first;
};

void createListRelation(ListRelation &LR);
adrRelation createElmRelation(adrPlayer P, adrItem I, int jumlah);
void insertFirstRelation(ListRelation &LR, adrRelation R);
adrRelation findRelation(ListRelation LR, adrPlayer P, adrItem I);
int getJumlah(ListRelation LR, adrPlayer P, adrItem I);
void addToInventory(ListRelation &LR, adrPlayer P, adrItem I, int jumlah);
void removeFromInventory(ListRelation &LR, adrPlayer P, adrItem I, int jumlah, bool &berhasil);
void deleteRelation(ListRelation &LR, adrRelation R);
void deleteAllRelationOfPlayer(ListRelation &LR, adrPlayer P);
void showInventory(ListRelation LR, adrPlayer P);
void showHolders(ListRelation LR, adrItem I);
<<<<<<< HEAD
<<<<<<< HEAD
<<<<<<< HEAD
<<<<<<< HEAD
void addToInventoryLimit(ListRelation &LR, adrPlayer P, adrItem I, int jumlah, int &ditambah);
=======
void addToInventoryLimit(ListRelasi &LR, adrPlayer P, adrItem I, int jumlah, int &ditambah);
>>>>>>> ee356df (add revisian, maxint64 tp saya set maxitem = 64)
=======
void addToInventoryLimit(ListRelaTION &LR, adrPlayer P, adrItem I, int jumlah, int &ditambah);
>>>>>>> cb3a7e1 (maaf bang lupa push changes)

#endif
=======

#endif
>>>>>>> ee772b4 (update progress real fix loh ya)
=======
void addToInventoryLimit(ListRelation &LR, adrPlayer P, adrItem I, int jumlah, int &ditambah);

#endif
>>>>>>> a6157a8 (salah uppercase)
