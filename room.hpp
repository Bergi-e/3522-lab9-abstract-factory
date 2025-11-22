#ifndef ROOM_HPP
#define ROOM_HPP

#include <vector>

// Forward declarations
class Wall;
class Door;

using namespace std;

/**
 * Room is an abstract base class representing a Room in the maze.
 * Manages walls and a reference to a door.
 */
class Room
{
protected:
    int id;
    vector<Wall*> walls;
    Door* door;

public:
    /**
     * Constructor for Room.
     * @param id The unique identifier for this room.
     */
    Room(int id);

    /** Destructor */
    virtual ~Room();

    /**
     * Adds a wall to the room.
     * @param wall Pointer to the wall to add.
     */
    void addWall(Wall* wall);

    /**
     * Sets the door for the room.
     * @param door Pointer to the door.
     */
    void setDoor(Door* door);

    /** Pure virtual function to describe the room. */
    virtual void describe() const = 0;

    /** Iterates through walls and calls their describe method. */
    void listWalls() const;

    /**
     * Getter for the Room ID.
     * @return The room ID.
     */
    int getId() const;
};

/** (Concrete) Represents a room in the enchanted maze. */
class FairyRoom : public Room
{
public:
    /**
     * Constructor for FairyRoom.
     * @param id The unique identifier for this room.
     */
    FairyRoom(
        int id
    );

    /** Describes the fairy room. */
    void describe() const override;
};

/** (Concrete) Represents a room in the futuristic maze. */
class DystopianRoom : public Room
{
public:
    /**
     * Constructor for DystopianRoom.
     * @param id The unique identifier for this room.
     */
    DystopianRoom(int id);

    /** Describes the dystopian room. */
    void describe() const override;
};

#endif //ROOM_HPP