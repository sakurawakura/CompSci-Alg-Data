#include "Computer.h"
#include <cstdlib> // For randoms

Computer::Computer() {
    // everything the comp can plasy
    availableMoves.push_back("Rock");
    availableMoves.push_back("Paper");
    availableMoves.push_back("Scissors");
    availableMoves.push_back("Monkey");
    availableMoves.push_back("Robot");
    availableMoves.push_back("Pirate");
    availableMoves.push_back("Ninja");
    availableMoves.push_back("Zombie");
}

std::string Computer::getName() const {
    return "Computer";
}

Move* Computer::makeMove() {
    // // it gerneates a random move form the index
    // int moveIndex = rand() % availableMoves.size();
    // std::string chosenMove = availableMoves[moveIndex];
    
    // // using factoryu to create picked move
    // return MoveFactory::createMove(chosenMove);

    return MoveFactory::createMove("Rock"); 
}