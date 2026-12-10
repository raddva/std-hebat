#ifndef RECIPE_H
#define RECIPE_H

#include <iostream>
#include <string>
using namespace std;

struct Recipe {
    string hasil;       // key BST
    int jumlahHasil;
    string bahan1;
    int jml1;
    string bahan2;      // "-" jika tidak ada
    int jml2;
};

typedef struct nodeRecipe *adrRecipe;
struct nodeRecipe {
    Recipe info;
    adrRecipe left;
    adrRecipe right;
};

void createBST(adrRecipe &root);
adrRecipe createNodeRecipe(Recipe x);
void insertRecipe(adrRecipe &root, adrRecipe node);
adrRecipe findRecipe(adrRecipe root, string hasil);
void deleteRecipe(adrRecipe &root, string hasil);
void showRecipeInOrder(adrRecipe root);

#endif