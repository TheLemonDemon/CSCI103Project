#include <iostream>
#include "Characters.h"
#include "Characters.cpp"
#include "Combat.h"
#include "Combat.cpp"

using namespace std;

bool checkHealth(Player& player, Player& horse) {
    if ((player.getHealth()) <= 0) {
        cout << "You have died from exhaustion and malnutrition. Be more careful next time!" << endl;
        cout << "Game over. Result: You lost." << endl;
        return true;
    }
    if ((horse.getHealth()) <= 0) {
        cout << "Your horse has perished from exhaustion, and you are now stranded in the woods. Should've taken better care of it!" << endl;
        cout << "Game over. Result: You lost." << endl;
        return true;
    }
    return false;
}

int main(int argc, char* argv[]) {
    Player player;
    Player horse;
    char input;
    int days = 4;

    cout << "You are Sir Gawain, knight of the Round Table and journeying to the Green Chapel. A dense forest is sprawled before you, immense and foreboding. You know these woods are filled with dangerous beasts, and to pass through them will be a treacherous journey. Will you survive and make it to your destination?" << endl;
    cout << "Type y to begin." << endl;
    cin >> input;
    while (input != 'y') {
        cout << "Didn't understand input. Press y to begin." << endl;
        cin >> input;
    }

    int result;
    // choice 1
    cout << "Day 1" << endl;
    cout << "You reach a stream. Do you stop to rest and let your horse drink from the stream?" << endl;
    cout << "1. My horse and I are both tired. I will stop to rest and let my horse drink from the stream." << endl;
    cout << "2. I do not know how sanitary this stream is. I will stop to rest but will not let my horse drink from it." << endl;
    cout << "3. It would be better to continue ahead. I will not stop at the stream." << endl;
    cout << "Type 1, 2, or 3 to decide." << endl;
    cin >> result;
    if (result == 1) {
        cout << "You chose to stop and rest. Your horse gratefully drinks from the stream, and you feel more refreshed once starting on your journey again." << endl;
        horse.changeHealth(5);
        player.changeHealth(5);
    }
    if (result == 2) {
        cout << "You chose to stop and rest, but did not let your horse drink from the stream." << endl;
        horse.changeHealth(-10);
        player.changeHealth(5);
    }
    if (result == 3) {
        cout << "You chose to keep going." << endl;
        horse.changeHealth(-10);
        player.changeHealth(-10);
    }
    if (checkHealth(player, horse)) {
        return 0;
    }
    cout << "Type y to continue" << endl;
    cin >> input;
    while (input != 'y') {
        cout << "Didn't understand input. Press y to begin." << endl;
        cin >> input;
    }

    // choice 2
    cout << "You reach a dense thicket. Are you going to try and scavenge for food?" << endl;
    cout << "1. Yes, I will look for food." << endl;
    cout << "2. No, I will look for food elsewhere." << endl;
    cin >> result;
    if (result == 1) {
        cout << "You find some fruits and berries for you and your horse to eat." << endl;
        horse.changeHealth(15);
        player.changeHealth(15);
    }
    if (result == 2) {
        cout << "You chose to look elsewhere for food." << endl;
        player.changeHealth(-15);
        horse.changeHealth(-15);
    }
    if (checkHealth(player, horse)) {
        return 0;
    }
    cout << "Type y to continue" << endl;
    cin >> input;
    while (input != 'y') {
        cout << "Didn't understand input. Press y to continue." << endl;
        cin >> input;
    }

    // choice 3
    cout << "Nighttime has fallen. You must find somewhere to sleep. Where do you pick?" << endl;
    cout << "1. Beneath a massive oak tree." << endl;
    cout << "2. Next to a mulberry bush." << endl;
    cout << "3. Beside a gentle brook." << endl;
    cin >> result;
    if (result == 1) {
        cout << "You settle down next to the oak tree and drift off to sleep. While you sleep, a massive branch breaks from the tree and crushes your body." << endl;
        cout << "Game over. Result: You lost." << endl;
        return 0;
    }
    if (result == 2) {
        cout << "You settle down next to the mulberry bush and drift off to sleep." << endl;
        player.changeHealth(10);
        horse.changeHealth(10);
    }
    if (result == 3) {
        cout << "You settle down next to the brook and drift off to sleep. A soft snarling interrupts your sleep, however, and you wake up in the middle of the night to see a wolf staring you down. You scramble onto your horse and ride away, but are left with some minor scratches." << endl;
        cout << "You did not get a full night's sleep." << endl;
        player.changeHealth(-15);
        horse.changeHealth(-10);
    }
    if (checkHealth(player, horse)) {
        return 0;
    }

    cout << endl;
    cout << "Day 1 is over." << endl;
    cout << "Your health: " << player.getHealth() << endl;
    cout << "Your horse's health: " << horse.getHealth() << endl;
    cout << "Type y to continue" << endl;
    cin >> input;
    while (input != 'y') {
        cout << "Didn't understand input. Press y to continue." << endl;
        cin >> input;
    }
    
    // Day 2
    // choice 1
    cout << "Day 2" << endl;
    cout << "You find an open clearing. You see no danger, but your horse acts uneasy." << endl;
    cout << "1. Pass through it. Going around will tire me and my horse unnecessarily." << endl;
    cout << "2. Go around it - my horse and I will have to travel more, but it might be safer." << endl;
    cin >> result;
    if (result == 1) {
        cout << "You step into the clearing and are quickly surrounded by a group of hyenas!" << endl;
        // implement combat
        Enemy* hyena = new Enemy();
        Combat fight(&player, hyena);
        while (player.getHealth() > 0) {
            fight.PlayerTurn();
            //cout << enemy->getHealth() << endl;
            if (hyena->getHealth() <= 0) {
                break;
            }
            fight.EnemyTurn();
        }
        cout << "Combat Over" << endl;
    }
    if (result == 2) {
        cout << "You chose to go around the clearing. You make less progress, but are comforted knowing that you might've avoided something dangerous." << endl;
        horse.changeHealth(-10);
        player.changeHealth(-10);
    }
    if (checkHealth(player, horse)) {
        return 0;
    }
    cout << "Type y to continue" << endl;
    cin >> input;
    while (input != 'y') {
        cout << "Didn't understand input. Press y to begin." << endl;
        cin >> input;
    }

    // choice 2
    cout << "You see a deer in the distance. Do you try to kill it and eat it?" << endl;
    cout << "1. Yes." << endl;
    cout << "2. No." << endl;
    cin >> result;
    if (result == 1) {
        int success = rand() % 10;
        if (success > 5) {
            cout << "You succeed in killing it!" << endl;
            horse.changeHealth(15);
            player.changeHealth(15);
        }
        else {
            cout << "You try to kill the deer but miss. It gets startled and runs away." << endl;
            player.changeHealth(-10);
        }
    }
    if (result == 2) {
        cout << "You chose to look elsewhere for food." << endl;
        player.changeHealth(-15);
        horse.changeHealth(-15);
    }
    if (checkHealth(player, horse)) {
        return 0;
    }
    cout << "Type y to continue" << endl;
    cin >> input;
    while (input != 'y') {
        cout << "Didn't understand input. Press y to continue." << endl;
        cin >> input;
    }

    // choice 3
    cout << "Nighttime has fallen. Where do you choose to sleep?" << endl;
    cout << "1. Inside a cave." << endl;
    cout << "2. Outside." << endl;
    cout << "3. Don't stop to sleep - keep travelling." << endl;
    cin >> result;
    if (result == 1) {
        cout << "You take shelter in the cave and drift off to sleep. As you are sleeping, an earthquake causes the cave to collapse and kills you and your horse." << endl;
        cout << "Game over. Result: You lost." << endl;
        return 0;
    }
    if (result == 2) {
        cout << "You try to go to sleep, but the cold bites at your skin and your horse is restless. Morning comes and you feel unrested." << endl;
        player.changeHealth(-15);
        horse.changeHealth(-15);
    }
    if (result == 3) {
        cout << "You keep travelling, but the harsh night quickly exhausts you and your horse. You do not make it very far before you get attacked by a group of coyotes - in your weakened state, you cannot hold them off and die." << endl;
        cout << "Game over. Result: You lost." << endl;
        return 0;
    }
    if (checkHealth(player, horse)) {
        return 0;
    }

    cout << endl;
    cout << "Day 2 is over." << endl;
    cout << "Your health: " << player.getHealth() << endl;
    cout << "Your horse's health: " << horse.getHealth() << endl;
    cout << "Type y to continue" << endl;
    cin >> input;
    while (input != 'y') {
        cout << "Didn't understand input. Press y to continue." << endl;
        cin >> input;
    }
    

    //day 3 and 4 start here
    cout << endl;
    cout << "Day 3" << endl;
    cout << "You awaken and continue toward the Green Chapel." << endl;
    cout << "After several hours, you hear movement behind the trees." << endl;
    cout << "A large wolf steps onto the path and blocks your way." << endl;
    cout << "What will you do?" << endl;
    cout << "1. Draw your sword and fight the wolf." << endl;
    cout << "2. Give the wolf some of your remaining food." << endl;
    cout << "3. Attempt to escape on your horse." << endl;
    cout << "Type 1, 2, or 3 to decide." << endl;
    cin >> result;

    while (result < 1 || result > 3) {
        cout << "Invalid choice. Type 1, 2, or 3." << endl;
        cin >> result;
    }

    if (result == 1) {
        cout << "You draw your sword and confront the wolf." << endl;
        Enemy* hyena = new Enemy();
        Combat fight(&player, hyena);
        while (player.getHealth() > 0) {
            fight.PlayerTurn();
        //cout << enemy->getHealth() << endl;
            if (hyena->getHealth() <= 0) {
                break;
            }
            fight.EnemyTurn();
        }
        
    }
    else if (result == 2) {
        cout << "You throw some of your food toward the wolf." << endl;
        cout << "The wolf takes the food and disappears into the forest." << endl;
        cout << "You avoid the fight, but you now have fewer supplies." << endl;
        player.changeHealth(-10);
        horse.changeHealth(-5);
    }
    else {
        cout << "You climb onto your horse and flee." << endl;
        cout << "Your horse outruns the wolf, but the escape leaves it exhausted." << endl;
        horse.changeHealth(-25);
    }

    if (checkHealth(player, horse)) {
        return 0;
    }

    cout << "Your health: " << player.getHealth() << endl;
    cout << "Your horse's health: " << horse.getHealth() << endl;

    cout << endl;
    cout << "Night begins to fall." << endl;
    cout << "You discover an abandoned shelter beside the path." << endl;
    cout << "1. Sleep inside the shelter." << endl;
    cout << "2. Continue traveling through the night." << endl;
    cout << "Type 1 or 2 to decide." << endl;
    cin >> result;

    while (result < 1 || result > 2) {
        cout << "Invalid choice. Type 1 or 2." << endl;
        cin >> result;
    }

    if (result == 1) {
        cout << "The shelter protects you from the cold night." << endl;
        cout << "You and your horse recover some of your strength." << endl;
        player.changeHealth(10);
        horse.changeHealth(10);
    }
    else {
        cout << "You continue traveling through the darkness." << endl;
        cout << "The difficult journey leaves you and your horse exhausted." << endl;
        player.changeHealth(-15);
        horse.changeHealth(-15);
    }

    if (checkHealth(player, horse)) {
        return 0;
    }

    cout << endl;
    cout << "Day 3 is over." << endl;
    cout << "Your health: " << player.getHealth() << endl;
    cout << "Your horse's health: " << horse.getHealth() << endl;
    cout << "Type y to continue." << endl;
    cin >> input;

    while (input != 'y') {
        cout << "Didn't understand input. Press y to continue." << endl;
        cin >> input;
    }

    // -------------------- DAY 4 --------------------
    cout << endl;
    cout << "Day 4" << endl;
    cout << "A violent snowstorm begins as you approach the mountains." << endl;
    cout << "Through the falling snow, you notice a cave and a distant light." << endl;
    cout << "What will you do?" << endl;
    cout << "1. Take shelter inside the cave." << endl;
    cout << "2. Travel toward the distant light." << endl;
    cout << "3. Remain where you are and wait for the storm to pass." << endl;
    cout << "Type 1, 2, or 3 to decide." << endl;
    cin >> result;

    while (result < 1 || result > 3) {
        cout << "Invalid choice. Type 1, 2, or 3." << endl;
        cin >> result;
    }

    if (result == 1) {
        cout << "The cave protects you from the storm." << endl;
        cout << "Its freezing interior provides little comfort, but you survive the night." << endl;
        player.changeHealth(-5);
        horse.changeHealth(-5);
    }
    else if (result == 2) {
        cout << "You struggle through the storm toward the distant light." << endl;
        cout << "As you approach, you realize that it comes from the windows of a castle." << endl;
        player.changeHealth(-10);
        horse.changeHealth(-10);
    }
    else {
        cout << "The storm becomes more severe while you remain exposed." << endl;
        cout << "You and your horse suffer in the freezing wind." << endl;
        player.changeHealth(-25);
        horse.changeHealth(-25);
    }

    if (checkHealth(player, horse)) {
        return 0;
    }

    cout << "Your health: " << player.getHealth() << endl;
    cout << "Your horse's health: " << horse.getHealth() << endl;

    cout << endl;
    cout << "The storm eventually clears." << endl;
    cout << "In the distance, you see a splendid castle surrounded by stone walls." << endl;
    cout << "You approach the entrance and knock on the castle's gate." << endl;
    cout << endl;
    cout << "The lord of the castle welcomes you inside." << endl;
    cout << "He tells you that the Green Chapel is less than two miles away." << endl;
    cout << "He invites you to remain at the castle until the appointed day." << endl;

    cout << endl;
    cout << "The lord proposes an agreement." << endl;
    cout << "He will give you everything he receives while hunting." << endl;
    cout << "In exchange, you must give him everything you receive inside the castle." << endl;
    cout << "1. Accept the agreement." << endl;
    cout << "2. Refuse the agreement." << endl;
    cout << "Type 1 or 2 to decide." << endl;
    cin >> result;

    while (result < 1 || result > 2) {
        cout << "Invalid choice. Type 1 or 2." << endl;
        cin >> result;
    }

    bool acceptedAgreement = false;

    if (result == 1) {
        acceptedAgreement = true;
        cout << "You accept the lord's agreement." << endl;
        cout << "The lord smiles and prepares to leave for his first hunt." << endl;
    }
    else {
        cout << "You refuse the lord's agreement." << endl;
        cout << "He still permits you to stay, but he appears disappointed." << endl;
    }

    cout << endl;
    cout << "Day 4 is over." << endl;
    cout << "You have survived the wilderness and reached the castle." << endl;
    cout << "The three castle days will now begin." << endl;
    cout << "Type y to continue." << endl;
    cin >> input;

    while (input != 'y') {
        cout << "Didn't understand input. Press y to continue." << endl;
        cin >> input;
    }

    // The first castle day should begin here.
    // Keep acceptedAgreement because later choices can check whether
    // Gawain honors or breaks his agreement with the lord.


    return 0;
}