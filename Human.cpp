#include "Human.h"
#include <iostream>

Human::Human(std::string name) : name(name) {}

std::string Human::getName() const {
    return this->name;
}

Move* Human::makeMove() {
    std::string moveName;
    std::cout << "Enter Move: ";
    std::cin >> moveName;
    
    // usiing factory to create move
    return MoveFactory::createMove(moveName);
}