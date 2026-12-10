#include "recipe.h"

/* I.S. : root sembarang
   F.S. : BST kosong */
void createBST(adrRecipe &root) {
    root = NULL;
}

/* F.S. : mengembalikan node baru berisi x, left = right = NULL */
adrRecipe createNodeRecipe(Recipe x) {
    adrRecipe N = new nodeRecipe;
    N->info = x;
    N->left = NULL;
    N->right = NULL;
    return N;
}

/* I.S. : BST mungkin kosong, node sudah dialokasi
   F.S. : node masuk ke BST sesuai urutan nama hasil (duplikat diabaikan) */
void insertRecipe(adrRecipe &root, adrRecipe node) {
    if (root == NULL) {
        root = node;
    } else if (node->info.hasil < root->info.hasil) {
        insertRecipe(root->left, node);
    } else if (node->info.hasil > root->info.hasil) {
        insertRecipe(root->right, node);
    }
}

/* F.S. : mengembalikan node resep untuk item hasil tertentu, NULL jika tidak ada */
adrRecipe findRecipe(adrRecipe root, string hasil) {
    adrRecipe res = NULL;
    if (root != NULL) {
        if (hasil == root->info.hasil) {
            res = root;
        } else if (hasil < root->info.hasil) {
            res = findRecipe(root->left, hasil);
        } else {
            res = findRecipe(root->right, hasil);
        }
    }
    return res;
}

/* I.S. : BST terdefinisi
   F.S. : node dengan key hasil dihapus dari BST (jika ada) */
void deleteRecipe(adrRecipe &root, string hasil) {
    adrRecipe del, m;
    if (root != NULL) {
        if (hasil < root->info.hasil) {
            deleteRecipe(root->left, hasil);
        } else if (hasil > root->info.hasil) {
            deleteRecipe(root->right, hasil);
        } else {
            if (root->left == NULL) {
                del = root;
                root = root->right;
                delete del;
            } else if (root->right == NULL) {
                del = root;
                root = root->left;
                delete del;
            } else {
                m = root->right;
                while (m->left != NULL) {
                    m = m->left;
                }
                root->info = m->info;
                deleteRecipe(root->right, m->info.hasil);
            }
        }
    }
}

/* I.S. : BST terdefinisi
   F.S. : semua resep ditampilkan terurut alfabet (in-order) */
void showRecipeInOrder(adrRecipe root) {
    if (root != NULL) {
        showRecipeInOrder(root->left);
        cout << " - " << root->info.hasil << " x" << root->info.jumlahHasil
             << " <= " << root->info.jml1 << " " << root->info.bahan1;
        if (root->info.bahan2 != "-") {
            cout << " + " << root->info.jml2 << " " << root->info.bahan2;
        }
        cout << endl;
        showRecipeInOrder(root->right);
    }
}