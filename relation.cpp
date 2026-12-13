#include "relation.h"

void createListRelation(ListRelation &LR) {
    LR.first = NULL;
}

adrRelation createElmRelation(adrPlayer P, adrItem I, int jumlah) {
    adrRelation R = new elmRelation;
    R->player = P;
    R->item = I;
    R->jumlah = jumlah;
    R->next = NULL;
    return R;
}

void insertFirstRelation(ListRelation &LR, adrRelation R) {
    R->next = LR.first;
    LR.first = R;
}

adrRelation findRelation(ListRelation LR, adrPlayer P, adrItem I) {
    adrRelation R = LR.first;
    while (R != NULL && !(R->player == P && R->item == I)) {
        R = R->next;
    }
    return R;
}

int getJumlah(ListRelation LR, adrPlayer P, adrItem I) {
    adrRelation R = findRelation(LR, P, I);
    int j = 0;
    if (R != NULL) {
        j = R->jumlah;
    }
    return j;
}

void addToInventory(ListRelation &LR, adrPlayer P, adrItem I, int jumlah) {
    adrRelation R = findRelation(LR, P, I);
    if (R != NULL) {
        R->jumlah = R->jumlah + jumlah;
    } else {
        insertFirstRelation(LR, createElmRelation(P, I, jumlah));
    }
}

<<<<<<< HEAD
<<<<<<< HEAD
void removeFromInventory(ListRelation &LR, adrPlayer P, adrItem I, int jumlah, bool &berhasil) {
    adrRelation R = findRelation(LR, P, I);
<<<<<<< HEAD
    berhasil = (jumlah > 0 && R != NULL && R->jumlah >= jumlah);
=======
    berhasil = (R != NULL && R->jumlah >= jumlah);
>>>>>>> ee772b4 (update progress real fix loh ya)
=======
void removeFromInventory(ListRelasi &LR, adrPlayer P, adrItem I, int jumlah, bool &berhasil) {
    adrRelasi R = findRelasi(LR, P, I);
=======
void removeFromInventory(ListRelation &LR, adrPlayer P, adrItem I, int jumlah, bool &berhasil) {
    adrRelation R = findRelation(LR, P, I);
>>>>>>> cb3a7e1 (maaf bang lupa push changes)
    berhasil = (jumlah > 0 && R != NULL && R->jumlah >= jumlah);
>>>>>>> ee356df (add revisian, maxint64 tp saya set maxitem = 64)
    if (berhasil) {
        R->jumlah = R->jumlah - jumlah;
        if (R->jumlah == 0) {
            deleteRelation(LR, R);
            delete R;
        }
    }
}

void deleteRelation(ListRelation &LR, adrRelation R) {
    adrRelation prec;
    if (R == LR.first) {
        LR.first = R->next;
    } else {
        prec = LR.first;
        while (prec != NULL && prec->next != R) {
            prec = prec->next;
        }
        if (prec != NULL) {
            prec->next = R->next;
        }
    }
    R->next = NULL;
}

void deleteAllRelationOfPlayer(ListRelation &LR, adrPlayer P) {
    adrRelation R = LR.first;
    adrRelation nxt;
    while (R != NULL) {
        nxt = R->next;
        if (R->player == P) {
            deleteRelation(LR, R);
            delete R;
        }
        R = nxt;
    }
}
void showInventory(ListRelation LR, adrPlayer P) {
    adrRelation R = LR.first;
    int n = 0;
    cout << "== Inventory " << P->info.nama << " ==" << endl;
    while (R != NULL) {
        if (R->player == P) {
            cout << " - " << R->item->info.nama << " x" << R->jumlah
                 << " (" << R->item->info.tipe << ")" << endl;
            n++;
        }
        R = R->next;
    }
    if (n == 0) {
        cout << " (kosong)" << endl;
    }
}

void showHolders(ListRelation LR, adrItem I) {
    adrRelation R = LR.first;
    int n = 0;
    cout << "== Pemilik " << I->info.nama << " ==" << endl;
    while (R != NULL) {
        if (R->item == I) {
            cout << " - " << R->player->info.nama << " x" << R->jumlah << endl;
            n++;
        }
        R = R->next;
    }
    if (n == 0) {
        cout << " (tidak ada yang punya)" << endl;
    }
<<<<<<< HEAD
<<<<<<< HEAD
}

void addToInventoryLimit(ListRelation &LR, adrPlayer P, adrItem I, int jumlah, int &ditambah) {
=======
}

<<<<<<< HEAD
void addToInventoryLimit(ListRelasi &LR, adrPlayer P, adrItem I, int jumlah, int &ditambah) {
>>>>>>> ee356df (add revisian, maxint64 tp saya set maxitem = 64)
=======
void addToInventoryLimit(ListRelation &LR, adrPlayer P, adrItem I, int jumlah, int &ditambah) {
>>>>>>> cb3a7e1 (maaf bang lupa push changes)
    int sisa = MAX_STACK - getJumlah(LR, P, I);
    if (jumlah < sisa) {
        ditambah = jumlah;
    } else {
        ditambah = sisa;
    }
    if (ditambah > 0) {
        addToInventory(LR, P, I, ditambah);
    }
<<<<<<< HEAD
=======
>>>>>>> ee772b4 (update progress real fix loh ya)
=======
>>>>>>> ee356df (add revisian, maxint64 tp saya set maxitem = 64)
}