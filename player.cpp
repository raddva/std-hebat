#include "player.h"

void createListPlayer(ListPlayer &L) {
    L.first = NULL;
}

adrPlayer createElmPlayer(Player x) {
    adrPlayer P = new elmPlayer;
    P->info = x;
    P->next = NULL;
    return P;
}

void insertLastPlayer(ListPlayer &L, adrPlayer P) {
    adrPlayer Q;
    if (L.first == NULL) {
        L.first = P;
    } else {
        Q = L.first;
        while (Q->next != NULL) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

adrPlayer findPlayer(ListPlayer L, string id) {
    adrPlayer P = L.first;
    while (P != NULL && P->info.id != id) {
        P = P->next;
    }
    return P;
}

void deletePlayer(ListPlayer &L, string id, adrPlayer &P) {
    adrPlayer prec;
    P = findPlayer(L, id);
    if (P != NULL) {
        if (P == L.first) {
            L.first = P->next;
        } else {
            prec = L.first;
            while (prec->next != P) {
                prec = prec->next;
            }
            prec->next = P->next;
        }
        P->next = NULL;
    }
}

void showPlayer(ListPlayer L) {
    adrPlayer P = L.first;
    if (P == NULL) {
        cout << "(belum ada player)" << endl;
    }
    while (P != NULL) {
        cout << "[" << P->info.id << "] " << P->info.nama
             << " | Level " << P->info.level << endl;
        P = P->next;
    }
}