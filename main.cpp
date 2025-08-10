#include <iostream>
#include <string>
#include <ctime>   // For timing
#include <cstdlib> // For randoms

#include "Referee.h"
#include "Human.h"
#include "Computer.h"
#include "Player.h"

int main() {
    // seeding the random gen
    srand(time(0));

    // create players and refere
    Referee ref;
    Human humanPlayer("Mei");
    Computer computerPlayer;

    // ref adujicates the game
    Player* winner = ref.refGame(&humanPlayer, &computerPlayer);

    // telling the winner
    if (winner != nullptr) {
        std::cout << winner->getName() << " Wins!" << std::endl;
    } else {
        std::cout << "It's a Tie!" << std::endl;
    }

    return 0;
}