#include "item.h"

void createListItem(ListItem &L) {
    L.first = NULL;
}

adrItem createElmItem(Item x) {
    adrItem P = new elmItem;
    P->info = x;
    P->next = NULL;
    return P;
}

void insertFirstItem(ListItem &L, adrItem P) {
    P->next = L.first;
    L.first = P;
}

adrItem findItemById(ListItem L, string id) {
    adrItem P = L.first;
    while (P != NULL && P->info.id != id) {
        P = P->next;
    }
    return P;
}

adrItem findItemByNama(ListItem L, string nama) {
    adrItem P = L.first;
    while (P != NULL && P->info.nama != nama) {
        P = P->next;
    }
    return P;
}

int countBlockItem(ListItem L) {
    int n = 0;
    adrItem P = L.first;
    while (P != NULL) {
        if (P->info.tipe == "BLOCK") {
            n++;
        }
        P = P->next;
    }
    return n;
}

adrItem pickRandomBlock(ListItem L) {
    int n = countBlockItem(L);
    int k, idx = 0;
    adrItem P = L.first;
    adrItem hasil = NULL;
    if (n > 0) {
        k = rand() % n;
        while (P != NULL) {
            if (P->info.tipe == "BLOCK") {
                if (idx == k) {
                    hasil = P;
                }
                idx++;
            }
            P = P->next;
        }
    }
    return hasil;
}

void showItem(ListItem L) {
    adrItem P = L.first;
    if (P == NULL) {
        cout << "(belum ada item)" << endl;
    }
    while (P != NULL) {
        cout << "[" << P->info.id << "] " << P->info.nama
             << " (" << P->info.tipe << ")" << endl;
        P = P->next;
    }
}