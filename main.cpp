#include <iostream>
#include "Combat.h"
#include "Characters.h"

using namespace std;

int main() {
    Player* player = new Player();
    Enemy* enemy = new Enemy();
    Combat fight(player, enemy);

    while (player->getHealth() > 0) {
        fight.PlayerTurn();
        //cout << enemy->getHealth() << endl;
        if (enemy->getHealth() <= 0) {
            break;
        }
        fight.EnemyTurn();
    }
    cout << "Combat Over" << endl;

    return 0;
}