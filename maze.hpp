#ifndef MAZE_HPP
#define MAZE_HPP

#include <vector>

// Forward declarations
class Room;
class Door;

using namespace std;

/**
 * Maze is an abstract base class representing the Maze.
 * Acts as the container and owner of Room and Door objects.
 */
class Maze
{
protected:
    vector<Room*> rooms;
    vector<Door*> doors;

public:
    /** Constructor */
    Maze();

    /** Destructor */
    virtual ~Maze();

    /**
     * Adds a room to the maze.
     * @param room Pointer to the room to add.
     */
    void addRoom(Room* room);

    /**
     * Registers a door with the maze for memory management.
     * @param door Pointer to the door to track.
     */
    void addDoor(Door* door);

    /**
     * Helper to get a room by ID (useful for testing/debugging).
     * @param id The ID to search for.
     * @return Pointer to the room, or nullptr if not found.
     */
    Room* getRoom(int id) const;

    /** Pure virtual description method. */
    virtual void describe() const = 0;
};

/** (Concrete) Represents an enchanted maze. */
class FairyMaze : public Maze
{
public:
    /** Describes the fairy maze. */
    void describe() const override;
};

/** (Concrete) Represents a futuristic maze. */
class DystopianMaze : public Maze
{
public:
    /** Describes the dystopian maze. */
    void describe() const override;
};

#endif //MAZE_HPP