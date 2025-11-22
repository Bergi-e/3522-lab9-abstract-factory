#ifndef DOOR_HPP
#define DOOR_HPP

#include <iostream>

// Forward declaration
class Room;

using namespace std;

/**
 * Door is an abstract base class representing a connection
 * between two rooms.
 */
class Door
{
protected:
    Room* room1;
    Room* room2;

public:
    /**
     * Constructor for Door.
     * @param r1 Pointer to the first room.
     * @param r2 Pointer to the second room.
     */
    Door(Room* r1,
        Room* r2
    );

    /** Destructor */
    virtual ~Door() = default;

    /** Pure virtual function to describe the door. */
    virtual void describe() const = 0;

    /** * Pure virtual function to describe the connection.
     * E.g., "This door connects fairy Room 0 and fairy Room 1"
     */
    virtual void describeConnection() const = 0;

    /**
     * Helper to get the "other" side of the door.
     * @param r The current room.
     * @return The connected room.
     */
    Room* otherSideFrom(Room* r);
};

/**
 * (Concrete) Represents a door in the enchanted maze.
 */
class FairyDoor : public Door
{
public:
    /**
     * Constructor for FairyDoor.
     * @param r1 Pointer to the first room.
     * @param r2 Pointer to the second room.
     */
    FairyDoor(Room* r1,
            Room* r2
    );

    /** Describes the fairy door. */
    void describe() const override;

    /** Describes the fairy connection. */
    void describeConnection() const override;
};

/**
 * (Concrete) Represents a door in the futuristic maze.
 */
class DystopianDoor : public Door
{
public:
    /**
     * Constructor for DystopianDoor.
     * @param r1 Pointer to the first room.
     * @param r2 Pointer to the second room.
     */
    DystopianDoor(Room* r1,
                Room* r2
    );

    /** Describes the dystopian door. */
    void describe() const override;

    /** Describes the dystopian connection. */
    void describeConnection() const override;
};

#endif //DOOR_HPP