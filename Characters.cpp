#include "Characters.h"
#include <iostream>
#include <random>

using namespace std;

int Character::dealDamage(int attackStr, int opDefense) {
    double randPower = (rand() % 16) / ((double)100) + .85;
    return attack / static_cast<double>(opDefense) * attackStr * randPower;
}

void Character::takeDamage(int damage) {
    health -= damage;
}

int Character::getHealth() {
    return health;
}

void Character::changeHealth(int boost) {
    health += boost;
}

int Character::getDefense() {
    return defense;
}

Player::Player() {
    health = 100;
    attack = 10;
    defense = 10;
}

int Player::Attacks() {
    cout << "What attack would you like to do?\n1. Slash\n2. Shield\n3. Rage\n4. Reckless Charge" << endl;
    int choice;
    cin >> choice; 
    return choice;
}

void Player::Slash(Enemy* enemy) {
    int damage = dealDamage(25, enemy->getDefense());
    cout << "You slash at the enemy, dealing " << damage << " damage" << endl;
    enemy->takeDamage(damage);
}

void Player::Shield() {
    defense *= 2;
    cout << "You hold up your shield, you feel more defended" << endl;
}

void Player::Rage() {
    attack *= 2;
    cout << "You go into a rage, gaining more attack strength" << endl;
}

void Player::Reckless(Enemy* enemy) {
    int success = rand() % 10;
    int damage;
    if (success < 3) {
        cout << "You try to attck, but missed" << endl;
    }
    else {
        damage = dealDamage(40, enemy->getDefense());
        
        cout << "You charge forward and hit, dealing " << damage << " damage" << endl;
        enemy->takeDamage(damage);
    }
}

void Player::changeAttack(int boost) {
    attack += boost;
}

void Player::changeDefense(int boost) {
    defense += boost;
}

void Player::changeHealth(int boost) {
    health += boost;
}

void Player::takeDamage(int damage) {
    Character::takeDamage(damage);
    cout << "You are now at " << health << " hp" << endl;


}

Enemy::Enemy() {
    health = 100;
    attack = 10;
    defense = 10;
}

int Enemy::Attacks() {
    cout << "The Enemy attacked" << endl;
    return 1;
}

void Enemy::takeDamage(int damage) {
    Character::takeDamage(damage);
    cout << "The enemy is now at " << health << " hp" << endl;
}