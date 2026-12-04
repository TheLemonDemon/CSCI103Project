#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>



class Character {
    public:
    virtual int Attacks() = 0;
    int dealDamage(int attackStr, int opDefense);
    virtual void takeDamage(int damage);
    int getDefense();
    int getHealth();
    void changeHealth(int boost);
    
    protected:
    int health;
    int attack;
    int defense;
    
};

class Enemy : public Character {
    public: 
    Enemy();
    int Attacks();
    void takeDamage(int damage);
    void Bite(Character* player);
    
    std::string enemies[1] = {"wolf"};
    
};

class Player : public Character {
    public:
    Player();
    int Attacks();
    void takeDamage(int damage);
    void Slash(Enemy* enemy);
    void Shield();
    void Rage();
    void Reckless(Enemy* enemy);
    void changeHealth(int boost);
    void changeAttack(int boost);
    void changeDefense(int boost);
    //int options();
};



#endif