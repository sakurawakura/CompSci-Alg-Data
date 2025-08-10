#include "Referee.h"
#include "Move.h"
#include <iostream>

Referee::Referee() {}

Player* Referee::refGame(Player* player1, Player* player2) {
    //get both moves
    Move* move1 = player1->makeMove();
    Move* move2 = player2->makeMove();

    // any invalid moves?
    if (!move1 || !move2) {
        // if its invalid other person winss
        // both invalid is a tie
        Player* winner = nullptr;
        if (move1 && !move2) winner = player1;
        if (!move1 && move2) winner = player2;

        delete move1; 
        delete move2; 
        return winner;
    }
    
    std::cout << player1->getName() << " plays " << move1->getName() << std::endl;
    std::cout << player2->getName() << " plays " << move2->getName() << std::endl;

    // compare logic
    Result result = move1->compare(*move2);
    
    Player* winner = nullptr;
    
    if (result == WIN) {
        winner = player1;
    } else if (result == LOSE) {
        winner = player2;
    }
    // if tie then still null prt

    // cleanup
    delete move1;
    delete move2;
    
    return winner;
}