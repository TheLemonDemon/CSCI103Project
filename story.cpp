#include <iostream>
#include "Characters.h"
#include "Characters.cpp"
#include "Combat.h"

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
    int days = 5;

    cout << "You are Sir Gawain, knight of the Round Table and journeying to the Green Chapel. A dense forest is sprawled before you, immense and foreboding. You know these woods are filled with dangerous beasts, and to pass through them will be a treacherous journey. Will you survive and make it to your destination?" << endl;
    cout << "Type y to begin." << endl;
    cin >> input;
    while (input != 'y') {
        cout << "Didn't understand input. Press y to begin." << endl;
        cin >> input;
    }

    int result;
    // choice 1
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
        player.changeHealth(-10);
        horse.changeHealth(-10);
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


    
    return 0;
}