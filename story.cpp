#include <iostream>
#include "Characters.h"
#include "Combat.h"

using namespace std;

int checkHealth(Player& player, Player& horse) {
    if ((player.getHealth()) <= 0) {
        return 1;
    }
    if ((horse.getHealth()) <= 0) {
        return 2;
    return 0;
}

int main(int argc, char* argv[]) {
    Player player;
    Player horse;
    char input;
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
    if (input == 2) {
        horse.changeHealth(-10);
    }
    if (input == 3) {
        horse.changeHealth(-10);
        player.changeHealth(-10);
    }
    // choice 1
    cout << "You reach a stream. Do you stop to rest and let your horse drink from the stream?" << endl;
    cout << "1. My horse and I are both tired. I will stop to rest and let my horse drink from the stream." << endl;
    cout << "2. I do not know how sanitary this stream is. I will stop to rest but will not let my horse drink from it." << endl;
    cout << "3. It would be better to continue ahead. I will not stop at the stream." << endl;
    cout << "Type 1, 2, or 3 to decide." << endl;
    cin >> result;
    if (input == 2) {
        horse.changeHealth(-10);
    }
    if (input == 3) {
        horse.changeHealth(-10);
        player.changeHealth(-10);
    }
    return 0;
}