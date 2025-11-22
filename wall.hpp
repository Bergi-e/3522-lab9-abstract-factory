// wall.hpp
#ifndef WALL_HPP
#define WALL_HPP

#include <iostream>

using namespace std;

/**
 * Wall is an abstract base class representing a wall in the maze.
 */
class Wall
{
public:
    /** Destructor */
    virtual ~Wall() = default;

    /** Pure virtual function to describe the wall. */
    virtual void describe() const = 0;
};

/** (Concrete) Represents a wall in the enchanted maze. */
class FairyWall : public Wall
{
public:
    /** Describes the fairy wall. */
    void describe() const override
    {
        cout << "This wall has fairy wings on it" << endl;
    }
};

/** (Concrete) Represents a wall in the futuristic maze. */
class DystopianWall : public Wall
{
public:
    /** Describes the dystopian wall. */
    void describe() const override
    {
        cout << "This wall has surveillance cameras on it" << endl;
    }
};

#endif //WALL_HPP