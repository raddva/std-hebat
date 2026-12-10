#ifndef ITEM_H
#define ITEM_H

#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

struct Item {
    string id;
    string nama;
    string tipe;   // "BLOCK" atau "CRAFTED"
};

typedef struct elmItem *adrItem;
struct elmItem {
    Item info;
    adrItem next;
};

struct ListItem {
    adrItem first;
};

void createListItem(ListItem &L);
adrItem createElmItem(Item x);
void insertFirstItem(ListItem &L, adrItem P);
adrItem findItemById(ListItem L, string id);
adrItem findItemByNama(ListItem L, string nama);
int countBlockItem(ListItem L);
adrItem pickRandomBlock(ListItem L);
void showItem(ListItem L);

#endif