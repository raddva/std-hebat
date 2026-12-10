#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>
using namespace std;

struct Player {
    string id;
    string nama;
    int level;
};

typedef struct elmPlayer *adrPlayer;
struct elmPlayer {
    Player info;
    adrPlayer next;
};

struct ListPlayer {
    adrPlayer first;
};

void createListPlayer(ListPlayer &L);
adrPlayer createElmPlayer(Player x);
void insertLastPlayer(ListPlayer &L, adrPlayer P);
adrPlayer findPlayer(ListPlayer L, string id);
void deletePlayer(ListPlayer &L, string id, adrPlayer &P);
void showPlayer(ListPlayer L);

#endif