#ifndef FACTORY_HPP
#define FACTORY_HPP

// Forward declarations
class Maze;
class Room;
class Wall;
class Door;

using namespace std;

/**
 * MazeFactory is an abstract factory interface.
 * Declares methods for creating abstract maze components.
 */
class MazeFactory
{
public:
    /** Destructor */
    virtual ~MazeFactory() = default;

    /**
     * Creates a new Maze.
     * @return Pointer to the created Maze.
     */
    virtual Maze* createMaze() const = 0;

    /**
     * Creates a new Room.
     * @param id The ID for the room.
     * @return Pointer to the created Room.
     */
    virtual Room* createRoom(int id) const = 0;

    /**
     * Creates a new Wall.
     * @return Pointer to the created Wall.
     */
    virtual Wall* createWall() const = 0;

    /**
     * Creates a new Door connecting two rooms.
     * @param r1 Pointer to the first room.
     * @param r2 Pointer to the second room.
     * @return Pointer to the created Door.
     */
    virtual Door* createDoor(Room* r1, Room* r2) const = 0;
};

/**
 * FairyFactory is a concrete factory.
 * Creates components for the enchanted fairy maze.
 */
class FairyFactory : public MazeFactory
{
public:
    /** Creates a FairyMaze. */
    Maze* createMaze() const override;

    /** Creates a FairyRoom. */
    Room* createRoom(int id) const override;

    /** Creates a FairyWall. */
    Wall* createWall() const override;

    /** Creates a FairyDoor. */
    Door* createDoor(Room* r1, Room* r2) const override;
};

/**
 * DystopianFactory is a concrete factory.
 * Creates components for the futuristic dystopian maze.
 */
class DystopianFactory : public MazeFactory
{
public:
    /** Creates a DystopianMaze. */
    Maze* createMaze() const override;

    /** Creates a DystopianRoom. */
    Room* createRoom(int id) const override;

    /** Creates a DystopianWall. */
    Wall* createWall() const override;

    /** Creates a DystopianDoor. */
    Door* createDoor(Room* r1, Room* r2) const override;
};

#endif //FACTORY_HPP