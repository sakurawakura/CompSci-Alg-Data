#ifndef MOVE_H
#define MOVE_H

#include <string>
#include <vector>

// represnets the outcome
enum Result { WIN, LOSE, TIE };

// ABC
class Move {
public:
    // distruction of virtual
    virtual ~Move() {} 

    // PVF
    virtual std::string getName() const = 0;

    // PVF compare moves
    virtual Result compare(const Move& other) const = 0;
};

// MOVE CLASSES (CONCRETE))

class Rock : public Move {
public:
    Rock();
    std::string getName() const override;
    Result compare(const Move& other) const override;
private:
    std::vector<std::string> beats;
};

class Paper : public Move {
public:
    Paper();
    std::string getName() const override;
    Result compare(const Move& other) const override;
private:
    std::vector<std::string> beats;
};

class Scissors : public Move {
public:
    Scissors();
    std::string getName() const override;
    Result compare(const Move& other) const override;
private:
    std::vector<std::string> beats;
};

class Monkey : public Move {
public:
    Monkey();
    std::string getName() const override;
    Result compare(const Move& other) const override;
private:
    std::vector<std::string> beats;
};

class Robot : public Move {
public:
    Robot();
    std::string getName() const override;
    Result compare(const Move& other) const override;
private:
    std::vector<std::string> beats;
};

class Pirate : public Move {
public:
    Pirate();
    std::string getName() const override;
    Result compare(const Move& other) const override;
private:
    std::vector<std::string> beats;
};

class Ninja : public Move {
public:
    Ninja();
    std::string getName() const override;
    Result compare(const Move& other) const override;
private:
    std::vector<std::string> beats;
};

class Zombie : public Move {
public:
    Zombie();
    std::string getName() const override;
    Result compare(const Move& other) const override;
private:
    std::vector<std::string> beats;
};

// Factory class creates moves
class MoveFactory {
public:
    //new moves added ere
    static Move* createMove(const std::string& moveName);
};

#endif