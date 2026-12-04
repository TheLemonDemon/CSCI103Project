#include <iostream>
#include "Combat.h"


using namespace std;

Combat::Combat(Player* player, Enemy* enemy) {
    this->player = player;
    this->enemy = enemy;
};

Combat::~Combat() {
    delete player;
    delete enemy;
};

void Combat::PlayerTurn() {
    int attackChoice = player->Attacks();
    if (attackChoice == 1) {
        player->Slash(enemy);
    }
    else if (attackChoice == 2) {
        player->Shield();
    }
    else if (attackChoice == 3) {
        player->Rage();
    }
    else if (attackChoice == 4) {
        player->Reckless(enemy);
    }
    if (enemy->getHealth() <= 0) {
        cout << "Player win" << endl;
    }
};

void Combat::EnemyTurn() {
    if (enemy->Attacks() == 1) {
        player->takeDamage(enemy->dealDamage(50, player->getDefense()));
    }
    if (player->getHealth() <= 0) {
        cout << "Enemy win" << endl;
    }
};