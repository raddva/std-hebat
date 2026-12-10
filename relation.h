#ifndef RELATION_H
#define RELATION_H

#include "player.h"
#include "item.h"

typedef struct elmRelation *adrRelation;
struct elmRelation {
    adrPlayer player;   // pointer ke parent
    adrItem item;       // pointer ke child
    int jumlah;         // qty item di inventory player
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

#endif