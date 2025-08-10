#ifndef COMPUTER_H
#define COMPUTER_H

#include "Player.h"
#include <vector>
#include <string>

class Computer : public Player {
public:
    Computer();
    
    //overining virtual 
    Move* makeMove() override;
    std::string getName() const override;

private:
    std::vector<std::string> availableMoves;
};

#endif