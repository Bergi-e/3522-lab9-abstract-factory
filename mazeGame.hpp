#ifndef MAZEGAME_HPP
#define MAZEGAME_HPP

// Forward declarations
class Maze;
class MazeFactory;

using namespace std;

/**
 * MazeGame is a class that manages the creation of mazes
 * using an abstract factory.
 */
class MazeGame
{
public:
    /** Constructor */
    MazeGame();

    /** Destructor */
    virtual ~MazeGame();

    /**
     * Creates a maze using the provided factory.
     * Builds a simple maze with two rooms and a connecting door.
     * @param factory Pointer to the factory to use.
     * @return Pointer to the created Maze.
     */
    Maze* createMaze(MazeFactory* factory);
};

#endif //MAZEGAME_HPP