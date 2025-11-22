#include "mazeGame.hpp"
#include "maze.hpp"
#include "room.hpp"
#include "wall.hpp"
#include "door.hpp"
#include "factory.hpp"

// Constants
const int NUM_WALLS = 4;

MazeGame::MazeGame()
{
}

MazeGame::~MazeGame()
{
}

Maze* MazeGame::createMaze(
    MazeFactory* factory
)
{
    Maze* maze = factory->createMaze();
    Room* r1 = factory->createRoom(0);
    Room* r2 = factory->createRoom(1);
    Door* door = factory->createDoor(r1, r2);

    // Register items with the maze for memory management
    if (maze)
    {
        maze->addRoom(r1);
        maze->addRoom(r2);
        maze->addDoor(door);
    }

    // Setup Room 1
    if (r1)
    {
        r1->setDoor(door);
        for (int i = 0; i < NUM_WALLS; ++i)
        {
            r1->addWall(factory->createWall());
        }
    }

    // Setup Room 2
    if (r2)
    {
        r2->setDoor(door);
        for (int i = 0; i < NUM_WALLS; ++i)
        {
            r2->addWall(factory->createWall());
        }
    }

    return maze;
}