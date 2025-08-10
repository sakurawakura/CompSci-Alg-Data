#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include "Move.h"

// ABC
class Player {
public:
    // distructor
    virtual ~Player() {}

    // PVF for move
    virtual Move* makeMove() = 0;

    // PVF for name
    virtual std::string getName() const = 0;
};

#endif 