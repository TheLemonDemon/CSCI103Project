#ifndef COMBAT_H
#define COMBAT_H
#include "Characters.h"

class Combat {
    public:
    Combat(Player* player, Enemy* enemy);
    ~Combat();
    void PlayerTurn();
    void EnemyTurn();

    private:
    Player* player;
    Enemy* enemy;
};

#endif