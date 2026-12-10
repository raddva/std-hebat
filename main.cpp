#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include "player.h"
#include "item.h"
#include "relation.h"
#include "recipe.h"
using namespace std;

<<<<<<< HEAD
bool bacaInt(int &x) {
    bool ok;
    string sisa;
    cin >> x;
    ok = !cin.fail();
    if (!ok && !cin.eof()) {
        cin.clear();
        getline(cin, sisa);
    }
    return ok;
}

void showMenu(bool admin) {
    cout << "\n===== MINECRAFT INVENTORY =====" << endl;
    cout << "1.  Tambah player" << endl;
    cout << "2.  Hapus player" << endl;
    cout << "3.  Lihat semua player" << endl;
    cout << "4.  Mining (dapat block acak)" << endl;
    cout << "5.  Crafting" << endl;
    cout << "6.  Lihat inventory player" << endl;
    cout << "7.  Drop item" << endl;
    cout << "8.  Transfer item ke player lain" << endl;
    cout << "9.  Lihat siapa saja yang punya item" << endl;
    cout << "10. Lihat semua resep (BST in-order)" << endl;
    cout << "11. Cari resep" << endl;
    if (admin) {
        cout << "12. Tambah item master" << endl;
        cout << "13. Tambah resep" << endl;
        cout << "14. Lihat item master" << endl;
        cout << "15. Hapus resep" << endl;
        cout << "16. Keluar dari mode admint" << endl;
        cout << "0.  Keluar" << endl;
    }else {
        cout << "12. Lihat item master" << endl;
        // cout << "13. Hapus resep" << endl; //ini kenapa user bisa hapus resep jir
        cout << "0.  Keluar" << endl;
        cout << "Pilih: ";
    }
}

void seedItem(ListItem &LI) {
    string nm[10] = {"Oak_Log", "Cobblestone", "Dirt", "Sand", "Oak_Planks",
                     "Stick", "Crafting_Table", "Wooden_Pickaxe", "Stone_Pickaxe", "Furnace"};
    string tp[10] = {"BLOCK", "BLOCK", "BLOCK", "BLOCK", "CRAFTED",
                     "CRAFTED", "CRAFTED", "CRAFTED", "CRAFTED", "CRAFTED"};
    int i;
    Item x;
    for (i = 0; i < 10; i++) {
        x.id = "I" + to_string(i + 1);
        x.nama = nm[i];
        x.tipe = tp[i];
        insertFirstItem(LI, createElmItem(x));
    }
}

void seedRecipe(adrRecipe &root) {
    Recipe r;
    r = {"Oak_Planks", 4, "Oak_Log", 1, "-", 0};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Stick", 4, "Oak_Planks", 2, "-", 0};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Crafting_Table", 1, "Oak_Planks", 4, "-", 0};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Wooden_Pickaxe", 1, "Oak_Planks", 3, "Stick", 2};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Stone_Pickaxe", 1, "Cobblestone", 3, "Stick", 2};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Furnace", 1, "Cobblestone", 8, "-", 0};
    insertRecipe(root, createNodeRecipe(r));
}

void seedPlayer(ListPlayer &LP, ListItem LI, ListRelation &LR) {
    string idP[4] = {"P01", "P02", "P03", "P04"};
    string nmP[4] = {"Steve", "Alex", "Herobrine", "Notch"};
    int i;
    Player x;
    for (i = 0; i < 4; i++) {
        x.id = idP[i];
        x.nama = nmP[i];
        x.level = 1;
        insertLastPlayer(LP, createElmPlayer(x));
    }
    addToInventory(LR, findPlayer(LP, "P01"), findItemByNama(LI, "Oak_Log"), 10);
    addToInventory(LR, findPlayer(LP, "P01"), findItemByNama(LI, "Cobblestone"), 12);
    addToInventory(LR, findPlayer(LP, "P01"), findItemByNama(LI, "Dirt"), 20);
    addToInventory(LR, findPlayer(LP, "P02"), findItemByNama(LI, "Oak_Planks"), 8);
    addToInventory(LR, findPlayer(LP, "P02"), findItemByNama(LI, "Stick"), 4);
    addToInventory(LR, findPlayer(LP, "P02"), findItemByNama(LI, "Cobblestone"), 5);
    addToInventory(LR, findPlayer(LP, "P04"), findItemByNama(LI, "Oak_Log"), 3);
    addToInventory(LR, findPlayer(LP, "P04"), findItemByNama(LI, "Cobblestone"), 9);
    addToInventory(LR, findPlayer(LP, "P04"), findItemByNama(LI, "Sand"), 6);
}

=======
void showMenu() {
    cout << "\n===== MINECRAFT INVENTORY =====" << endl;
    cout << "1.  Tambah player" << endl;
    cout << "2.  Hapus player" << endl;
    cout << "3.  Lihat semua player" << endl;
    cout << "4.  Mining (dapat block acak)" << endl;
    cout << "5.  Crafting" << endl;
    cout << "6.  Lihat inventory player" << endl;
    cout << "7.  Drop item" << endl;
    cout << "8.  Transfer item ke player lain" << endl;
    cout << "9.  Lihat siapa saja yang punya item" << endl;
    cout << "10. Lihat semua resep (BST in-order)" << endl;
    cout << "11. Cari resep" << endl;
    cout << "12. Tambah item master" << endl;
    cout << "13. Tambah resep" << endl;
    cout << "14. Lihat item master" << endl;
    cout << "15. Hapus resep" << endl;
    cout << "0.  Keluar" << endl;
    cout << "Pilih: ";
}

void seedItem(ListItem &LI) {
    string nm[10] = {"Oak_Log", "Cobblestone", "Dirt", "Sand", "Oak_Planks",
                     "Stick", "Crafting_Table", "Wooden_Pickaxe", "Stone_Pickaxe", "Furnace"};
    string tp[10] = {"BLOCK", "BLOCK", "BLOCK", "BLOCK", "CRAFTED",
                     "CRAFTED", "CRAFTED", "CRAFTED", "CRAFTED", "CRAFTED"};
    int i;
    Item x;
    for (i = 0; i < 10; i++) {
        x.id = "I" + to_string(i + 1);
        x.nama = nm[i];
        x.tipe = tp[i];
        insertFirstItem(LI, createElmItem(x));
    }
}

void seedRecipe(adrRecipe &root) {
    Recipe r;
    r = {"Oak_Planks", 4, "Oak_Log", 1, "-", 0};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Stick", 4, "Oak_Planks", 2, "-", 0};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Crafting_Table", 1, "Oak_Planks", 4, "-", 0};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Wooden_Pickaxe", 1, "Oak_Planks", 3, "Stick", 2};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Stone_Pickaxe", 1, "Cobblestone", 3, "Stick", 2};
    insertRecipe(root, createNodeRecipe(r));
    r = {"Furnace", 1, "Cobblestone", 8, "-", 0};
    insertRecipe(root, createNodeRecipe(r));
}

>>>>>>> ee772b4 (update progress real fix loh ya)
void craftItem(adrRecipe root, ListItem LI, ListRelation &LR, adrPlayer P,
               string hasil, int kali, int &status) {
    adrRecipe T = findRecipe(root, hasil);
    adrItem iHasil, iB1, iB2;
    bool ok;
    status = 0;
<<<<<<< HEAD
    if (kali < 1 || kali > MAX_STACK) {
        status = 4;
    } else if (T == NULL) {
=======
    if (T == NULL) {
>>>>>>> ee772b4 (update progress real fix loh ya)
        status = 1;
    } else {
        iHasil = findItemByNama(LI, T->info.hasil);
        iB1 = findItemByNama(LI, T->info.bahan1);
        iB2 = NULL;
        if (T->info.bahan2 != "-") {
            iB2 = findItemByNama(LI, T->info.bahan2);
        }
        if (iHasil == NULL || iB1 == NULL || (T->info.bahan2 != "-" && iB2 == NULL)) {
            status = 2;
        } else if (getJumlah(LR, P, iB1) < T->info.jml1 * kali ||
                   (iB2 != NULL && getJumlah(LR, P, iB2) < T->info.jml2 * kali)) {
            status = 3;
<<<<<<< HEAD
        } else if (getJumlah(LR, P, iHasil) + T->info.jumlahHasil * kali > MAX_STACK) {
            status = 5;
=======
>>>>>>> ee772b4 (update progress real fix loh ya)
        } else {
            removeFromInventory(LR, P, iB1, T->info.jml1 * kali, ok);
            if (iB2 != NULL) {
                removeFromInventory(LR, P, iB2, T->info.jml2 * kali, ok);
            }
            addToInventory(LR, P, iHasil, T->info.jumlahHasil * kali);
        }
    }
<<<<<<< HEAD
}

bool adminValidationMenu(){
  string whatShouldINamedThisVariable; 

  cout << "So long nerds "; 
  cin >> whatShouldINamedThisVariable; 
  if (whatShouldINamedThisVariable == "Technoblade-Never-Dies"){
   return true;  
  }
  return false;
}

int main() {
    ListPlayer LP;
    ListItem LI;
    ListRelation LR;
    adrRecipe root;

    bool modeAdmin = false;

    int pilih = -1;
    string id, id2, nama;
    int qty, status, ditambah;
    bool ok;
    adrPlayer P, P2;
    adrItem I;
    Player pl;
    Item it;
    Recipe rc;

    srand(time(NULL));
    createListPlayer(LP);
    createListItem(LI);
    createListRelation(LR);
    createBST(root);
    seedItem(LI);
    seedRecipe(root);
    seedPlayer(LP, LI, LR);

    while (pilih != 0) {
        showMenu(modeAdmin);
        if (!bacaInt(pilih)) {
            if (cin.eof()) {
                pilih = 0;
            } else {
                pilih = -1;
                cout << "Input menu harus berupa angka." << endl;
            }
        } else if (pilih == 1) {
            cout << "ID player   : "; cin >> pl.id;
            cout << "Nama player : "; cin >> pl.nama;
            pl.level = 1;
            if (findPlayer(LP, pl.id) == NULL) {
                insertLastPlayer(LP, createElmPlayer(pl));
                cout << "Player ditambahkan." << endl;
            } else {
                cout << "ID sudah dipakai." << endl;
            }
        } else if (pilih == 2) {
            cout << "ID player: "; cin >> id;
            deletePlayer(LP, id, P);
            if (P != NULL) {
                deleteAllRelationOfPlayer(LR, P);
                delete P;
                cout << "Player & inventory-nya dihapus." << endl;
            } else {
                cout << "Player tidak ditemukan." << endl;
            }
        } else if (pilih == 3) {
            showPlayer(LP);
        } else if (pilih == 4) {
            cout << "ID player: "; cin >> id;
            P = findPlayer(LP, id);
            I = pickRandomBlock(LI);
            if (P == NULL) {
                cout << "Player tidak ditemukan." << endl;
            } else if (I == NULL) {
                cout << "Tidak ada item BLOCK di master." << endl;
            } else {
                qty = rand() % 3 + 1;
                addToInventoryLimit(LR, P, I, qty, ditambah);
                if (ditambah == 0) {
                    cout << "Slot " << I->info.nama << " sudah penuh (maks "
                         << MAX_STACK << "), hasil mining hilang." << endl;
                } else {
                    cout << P->info.nama << " mendapat " << I->info.nama << " x" << ditambah;
                    if (ditambah < qty) {
                        cout << " (sebagian hilang, slot penuh)";
                    }
                    cout << endl;
                }
            }
        } else if (pilih == 5) {
            cout << "ID player: "; cin >> id;
            cout << "Nama item yang di-craft: "; cin >> nama;
            cout << "Berapa kali craft: ";
            if (!bacaInt(qty)) {
                cout << "Jumlah harus berupa angka yang valid." << endl;
            } else {
                P = findPlayer(LP, id);
                if (P == NULL) {
                    cout << "Player tidak ditemukan." << endl;
                } else {
                    craftItem(root, LI, LR, P, nama, qty, status);
                    if (status == 0) {
                        cout << "Crafting berhasil!" << endl;
                    } else if (status == 1) {
                        cout << "Resep tidak ada di BST." << endl;
                    } else if (status == 2) {
                        cout << "Item master untuk resep ini belum lengkap." << endl;
                    } else if (status == 3) {
                        cout << "Bahan tidak cukup." << endl;
                    } else if (status == 4) {
                        cout << "Jumlah craft harus 1 sampai " << MAX_STACK << "." << endl;
                    } else {
                        cout << "Hasil crafting melebihi batas " << MAX_STACK
                             << " per item, dibatalkan." << endl;
                    }
                }
            }
        } else if (pilih == 6) {
            cout << "ID player: "; cin >> id;
            P = findPlayer(LP, id);
            if (P != NULL) {
                showInventory(LR, P);
            } else {
                cout << "Player tidak ditemukan." << endl;
            }
        } else if (pilih == 7) {
            cout << "ID player: "; cin >> id;
            cout << "Nama item: "; cin >> nama;
            cout << "Jumlah   : ";
            if (!bacaInt(qty)) {
                cout << "Jumlah harus berupa angka yang valid." << endl;
            } else if (qty <= 0) {
                cout << "Jumlah harus lebih dari 0." << endl;
            } else {
                P = findPlayer(LP, id);
                I = findItemByNama(LI, nama);
                if (P == NULL || I == NULL) {
                    cout << "Player/item tidak ditemukan." << endl;
                } else {
                    removeFromInventory(LR, P, I, qty, ok);
                    if (ok) {
                        cout << "Item di-drop." << endl;
                    } else {
                        cout << "Jumlah item tidak cukup." << endl;
                    }
                }
            }
        } else if (pilih == 8) {
            cout << "ID pengirim: "; cin >> id;
            cout << "ID penerima: "; cin >> id2;
            cout << "Nama item  : "; cin >> nama;
            cout << "Jumlah     : ";
            if (!bacaInt(qty)) {
                cout << "Jumlah harus berupa angka yang valid." << endl;
            } else if (qty <= 0) {
                cout << "Jumlah harus lebih dari 0." << endl;
            } else {
                P = findPlayer(LP, id);
                P2 = findPlayer(LP, id2);
                I = findItemByNama(LI, nama);
                if (P == NULL || P2 == NULL || I == NULL || P == P2) {
                    cout << "Data transfer tidak valid." << endl;
                } else if (getJumlah(LR, P, I) < qty) {
                    cout << "Jumlah item tidak cukup." << endl;
                } else if (qty > MAX_STACK - getJumlah(LR, P2, I)) {
                    cout << "Inventory penerima tidak muat (maks " << MAX_STACK
                         << " per item), transfer dibatalkan." << endl;
                } else {
                    removeFromInventory(LR, P, I, qty, ok);
                    addToInventory(LR, P2, I, qty);
                    cout << "Transfer berhasil." << endl;
                }
            }
        } else if (pilih == 9) {
            cout << "Nama item: "; cin >> nama;
            I = findItemByNama(LI, nama);
            if (I != NULL) {
                showHolders(LR, I);
            } else {
                cout << "Item tidak ditemukan." << endl;
            }
        } else if (pilih == 10) {
            cout << "== Daftar Resep ==" << endl;
            showRecipeInOrder(root);
        } else if (pilih == 11) {
            cout << "Nama item hasil: "; cin >> nama;
            adrRecipe T = findRecipe(root, nama);
            if (T != NULL) {
                cout << T->info.hasil << " x" << T->info.jumlahHasil << " <= "
                     << T->info.jml1 << " " << T->info.bahan1;
                if (T->info.bahan2 != "-") {
                    cout << " + " << T->info.jml2 << " " << T->info.bahan2;
                }
                cout << endl;
            } else {
                cout << "Resep tidak ditemukan." << endl;
            }
        } else if (pilih == 12 && modeAdmin) {
            cout << "ID item : "; cin >> it.id;
            cout << "Nama    : "; cin >> it.nama;
            it.tipe = "BLOCK";   // item baru hanya boleh BLOCK
            if (findItemById(LI, it.id) == NULL && findItemByNama(LI, it.nama) == NULL) {
                insertFirstItem(LI, createElmItem(it));
                cout << "Item BLOCK ditambahkan." << endl;
            } else {
                cout << "ID/nama item sudah ada." << endl;
            }
        } else if (pilih == 13 && modeAdmin) {
            cout << "Format: hasil jmlHasil bahan1 jml1 bahan2 jml2 (bahan2 '-' jika tidak ada)" << endl;
            cin >> rc.hasil >> rc.jumlahHasil >> rc.bahan1 >> rc.jml1 >> rc.bahan2 >> rc.jml2;
            if (cin.fail()) {
                if (!cin.eof()) {
                    cin.clear();
                    getline(cin, nama);
                }
                cout << "Format resep tidak valid." << endl;
            } else if (rc.jumlahHasil < 1 || rc.jumlahHasil > MAX_STACK ||
                       rc.jml1 < 1 || rc.jml1 > MAX_STACK ||
                       (rc.bahan2 == "-" && rc.jml2 != 0) ||
                       (rc.bahan2 != "-" && (rc.jml2 < 1 || rc.jml2 > MAX_STACK))) {
                cout << "Jumlah pada resep harus 1 sampai " << MAX_STACK << "." << endl;
            } else if (findRecipe(root, rc.hasil) == NULL) {
                insertRecipe(root, createNodeRecipe(rc));
                cout << "Resep ditambahkan." << endl;
            } else {
                cout << "Resep untuk item ini sudah ada." << endl;
            }
        } else if ((pilih == 14 && modeAdmin) || (pilih == 12 && !modeAdmin)) {
            showItem(LI);
        } else if ((pilih == 15 && modeAdmin) /*|| (pilih == 13 && !modeAdmin)*/) {
            cout << "Nama item hasil: "; cin >> nama;
            deleteRecipe(root, nama);
            cout << "Jika ada, resep sudah dihapus." << endl;
        } else if (pilih == 16 && modeAdmin){
            cout << "Anda kembali menjadi rakyat biasa" << endl ;
            modeAdmin = false; 
        } else if (pilih == 1977 && !modeAdmin){
          modeAdmin = adminValidationMenu();
          if (modeAdmin){
            cout << "Ball knower" << endl; 
          }else {
            cout << "HmmMmmmmmmmm Suspicious" << endl;
          }
        }else if (pilih != 0) {
            cout << "Menu tidak tersedia." << endl;
        }
    }
    cout << "Sampai jumpa!" << endl;
    return 0;
=======
>>>>>>> ee772b4 (update progress real fix loh ya)
}

int main() {
    ListPlayer LP;
    ListItem LI;
    ListRelation LR;
    adrRecipe root;

    int pilih = -1;
    string id, id2, nama, tipe;
    int qty, status;
    bool ok;
    adrPlayer P, P2;
    adrItem I;
    Player pl;
    Item it;
    Recipe rc;

    srand(time(NULL));
    createListPlayer(LP);
    createListItem(LI);
    createListRelation(LR);
    createBST(root);
    seedItem(LI);
    seedRecipe(root);

    while (pilih != 0) {
        showMenu();
        cin >> pilih;

        if (pilih == 1) {
            cout << "ID player   : "; cin >> pl.id;
            cout << "Nama player : "; cin >> pl.nama;
            pl.level = 1;
            if (findPlayer(LP, pl.id) == NULL) {
                insertLastPlayer(LP, createElmPlayer(pl));
                cout << "Player ditambahkan." << endl;
            } else {
                cout << "ID sudah dipakai." << endl;
            }
        } else if (pilih == 2) {
            cout << "ID player: "; cin >> id;
            deletePlayer(LP, id, P);
            if (P != NULL) {
                deleteAllRelationOfPlayer(LR, P);
                delete P;
                cout << "Player & inventory-nya dihapus." << endl;
            } else {
                cout << "Player tidak ditemukan." << endl;
            }
        } else if (pilih == 3) {
            showPlayer(LP);
        } else if (pilih == 4) {
            cout << "ID player: "; cin >> id;
            P = findPlayer(LP, id);
            I = pickRandomBlock(LI);
            if (P == NULL) {
                cout << "Player tidak ditemukan." << endl;
            } else if (I == NULL) {
                cout << "Tidak ada item BLOCK di master." << endl;
            } else {
                qty = rand() % 3 + 1;
                addToInventory(LR, P, I, qty);
                cout << P->info.nama << " mendapat " << I->info.nama << " x" << qty << endl;
            }
        } else if (pilih == 5) {
            cout << "ID player: "; cin >> id;
            cout << "Nama item yang di-craft: "; cin >> nama;
            cout << "Berapa kali craft: "; cin >> qty;
            P = findPlayer(LP, id);
            if (P == NULL) {
                cout << "Player tidak ditemukan." << endl;
            } else {
                craftItem(root, LI, LR, P, nama, qty, status);
                if (status == 0) {
                    cout << "Crafting berhasil!" << endl;
                } else if (status == 1) {
                    cout << "Resep tidak ada di BST." << endl;
                } else if (status == 2) {
                    cout << "Item master untuk resep ini belum lengkap." << endl;
                } else {
                    cout << "Bahan tidak cukup." << endl;
                }
            }
        } else if (pilih == 6) {
            cout << "ID player: "; cin >> id;
            P = findPlayer(LP, id);
            if (P != NULL) {
                showInventory(LR, P);
            } else {
                cout << "Player tidak ditemukan." << endl;
            }
        } else if (pilih == 7) {
            cout << "ID player: "; cin >> id;
            cout << "Nama item: "; cin >> nama;
            cout << "Jumlah   : "; cin >> qty;
            P = findPlayer(LP, id);
            I = findItemByNama(LI, nama);
            if (P == NULL || I == NULL) {
                cout << "Player/item tidak ditemukan." << endl;
            } else {
                removeFromInventory(LR, P, I, qty, ok);
                if (ok) {
                    cout << "Item di-drop." << endl;
                } else {
                    cout << "Jumlah item tidak cukup." << endl;
                }
            }
        } else if (pilih == 8) {
            cout << "ID pengirim: "; cin >> id;
            cout << "ID penerima: "; cin >> id2;
            cout << "Nama item  : "; cin >> nama;
            cout << "Jumlah     : "; cin >> qty;
            P = findPlayer(LP, id);
            P2 = findPlayer(LP, id2);
            I = findItemByNama(LI, nama);
            if (P == NULL || P2 == NULL || I == NULL || P == P2) {
                cout << "Data transfer tidak valid." << endl;
            } else {
                removeFromInventory(LR, P, I, qty, ok);
                if (ok) {
                    addToInventory(LR, P2, I, qty);
                    cout << "Transfer berhasil." << endl;
                } else {
                    cout << "Jumlah item tidak cukup." << endl;
                }
            }
        } else if (pilih == 9) {
            cout << "Nama item: "; cin >> nama;
            I = findItemByNama(LI, nama);
            if (I != NULL) {
                showHolders(LR, I);
            } else {
                cout << "Item tidak ditemukan." << endl;
            }
        } else if (pilih == 10) {
            cout << "== Daftar Resep ==" << endl;
            showRecipeInOrder(root);
        } else if (pilih == 11) {
            cout << "Nama item hasil: "; cin >> nama;
            adrRecipe T = findRecipe(root, nama);
            if (T != NULL) {
                cout << T->info.hasil << " x" << T->info.jumlahHasil << " <= "
                     << T->info.jml1 << " " << T->info.bahan1;
                if (T->info.bahan2 != "-") {
                    cout << " + " << T->info.jml2 << " " << T->info.bahan2;
                }
                cout << endl;
            } else {
                cout << "Resep tidak ditemukan." << endl;
            }
        } else if (pilih == 12) {
            cout << "ID item : "; cin >> it.id;
            cout << "Nama    : "; cin >> it.nama;
            cout << "Tipe (BLOCK/CRAFTED): "; cin >> it.tipe;
            if (findItemById(LI, it.id) == NULL && findItemByNama(LI, it.nama) == NULL) {
                insertFirstItem(LI, createElmItem(it));
                cout << "Item ditambahkan." << endl;
            } else {
                cout << "ID/nama item sudah ada." << endl;
            }
        } else if (pilih == 13) {
            cout << "Format: hasil jmlHasil bahan1 jml1 bahan2 jml2 (bahan2 '-' jika tidak ada)" << endl;
            cin >> rc.hasil >> rc.jumlahHasil >> rc.bahan1 >> rc.jml1 >> rc.bahan2 >> rc.jml2;
            if (findRecipe(root, rc.hasil) == NULL) {
                insertRecipe(root, createNodeRecipe(rc));
                cout << "Resep ditambahkan." << endl;
            } else {
                cout << "Resep untuk item ini sudah ada." << endl;
            }
        } else if (pilih == 14) {
            showItem(LI);
        } else if (pilih == 15) {
            cout << "Nama item hasil: "; cin >> nama;
            deleteRecipe(root, nama);
            cout << "Jika ada, resep sudah dihapus." << endl;
        }
    }
    cout << "Sampai jumpa!" << endl;
    return 0;
}