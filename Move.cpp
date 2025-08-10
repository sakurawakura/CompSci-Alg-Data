#include "Move.h"

// ROCK
Rock::Rock() {
    beats.push_back("Scissors");
    beats.push_back("Zombie"); // Rock crushes Zombie
}
std::string Rock::getName() const { return "Rock"; }

// PAPER
Paper::Paper() {
    beats.push_back("Rock");
    beats.push_back("Robot"); // Paper covers Robot
}
std::string Paper::getName() const { return "Paper"; }

// SCISSORS
Scissors::Scissors() {
    beats.push_back("Paper");
    beats.push_back("Pirate"); // Scissors swashbuckle Pirate
}
std::string Scissors::getName() const { return "Scissors"; }

// MONKEY
Monkey::Monkey() {
    beats.push_back("Ninja");
    beats.push_back("Robot");
}
std::string Monkey::getName() const { return "Monkey"; }

// ROBOT
Robot::Robot() {
    beats.push_back("Ninja");
    beats.push_back("Zombie");
}
std::string Robot::getName() const { return "Robot"; }

// PIRATE
Pirate::Pirate() {
    beats.push_back("Robot");
    beats.push_back("Monkey");
}
std::string Pirate::getName() const { return "Pirate"; }

// NINJA
Ninja::Ninja() {
    beats.push_back("Pirate");
    beats.push_back("Zombie");
}
std::string Ninja::getName() const { return "Ninja"; }

// ZOMBIE
Zombie::Zombie() {
    beats.push_back("Pirate");
    beats.push_back("Monkey");
}
std::string Zombie::getName() const { return "Zombie"; }


// comparing for all moves
template<typename T>
Result compareMove(const T& self, const Move& other, const std::vector<std::string>& beats) {
    if (self.getName() == other.getName()) {
        return TIE;
    }
    for (const auto& victim : beats) {
        if (victim == other.getName()) {
            return WIN;
        }
    }
    return LOSE;
}

// using templates to compare moves
Result Rock::compare(const Move& other) const { return compareMove(*this, other, beats); }
Result Paper::compare(const Move& other) const { return compareMove(*this, other, beats); }
Result Scissors::compare(const Move& other) const { return compareMove(*this, other, beats); }
Result Monkey::compare(const Move& other) const { return compareMove(*this, other, beats); }
Result Robot::compare(const Move& other) const { return compareMove(*this, other, beats); }
Result Pirate::compare(const Move& other) const { return compareMove(*this, other, beats); }
Result Ninja::compare(const Move& other) const { return compareMove(*this, other, beats); }
Result Zombie::compare(const Move& other) const { return compareMove(*this, other, beats); }


// movefactory implimendted
Move* MoveFactory::createMove(const std::string& moveName) {
    if (moveName == "Rock") return new Rock();
    if (moveName == "Paper") return new Paper();
    if (moveName == "Scissors") return new Scissors();
    if (moveName == "Monkey") return new Monkey();
    if (moveName == "Robot") return new Robot();
    if (moveName == "Pirate") return new Pirate();
    if (moveName == "Ninja") return new Ninja();
    if (moveName == "Zombie") return new Zombie();
    
    //if invalid then return
    return nullptr;
}