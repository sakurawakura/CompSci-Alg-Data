#ifndef HUMAN_H
#define HUMAN_H

#include "Player.h"
#include <string>

class Human : public Player {
public:
    // normal name
    Human(std::string name = "Human");
    
    // override
    Move* makeMove() override;
    std::string getName() const override;

private:
    std::string name;
};

#endif 