#ifndef RELASI_H
#define RELASI_H

#include "player.h"
#include "item.h"

const int MAX_STACK = 64;

typedef struct elmRelation *adrRelation;
struct elmRelation {
    adrPlayer player;
    adrItem item;       
    int jumlah;         
    adrRelation next;
};

struct ListRelasi {
    adrRelation first;
};

void createListRelation(ListRelasi &LR);
adrRelation createElmRelation(adrPlayer P, adrItem I, int jumlah);
void insertFirstRelation(ListRelasi &LR, adrRelation R);
adrRelation findRelation(ListRelasi LR, adrPlayer P, adrItem I);
int getJumlah(ListRelasi LR, adrPlayer P, adrItem I);
void addToInventory(ListRelasi &LR, adrPlayer P, adrItem I, int jumlah);
void removeFromInventory(ListRelasi &LR, adrPlayer P, adrItem I, int jumlah, bool &berhasil);
void deleteRelation(ListRelasi &LR, adrRelation R);
void deleteAllRelationOfPlayer(ListRelasi &LR, adrPlayer P);
void showInventory(ListRelasi LR, adrPlayer P);
void showHolders(ListRelasi LR, adrItem I);
void addToInventoryLimit(ListRelasi &LR, adrPlayer P, adrItem I, int jumlah, int &ditambah);

#endif
