#include "factory.hpp"
#include "maze.hpp"
#include "room.hpp"
#include "wall.hpp"
#include "door.hpp"

Maze* FairyFactory::createMaze() const
{
    return new FairyMaze();
}

Room* FairyFactory::createRoom(int id) const
{
    return new FairyRoom(id);
}

Wall* FairyFactory::createWall() const
{
    return new FairyWall();
}

Door* FairyFactory::createDoor(Room* r1, Room* r2) const
{
    return new FairyDoor(r1, r2);
}

Maze* DystopianFactory::createMaze() const
{
    return new DystopianMaze();
}

Room* DystopianFactory::createRoom(int id) const
{
    return new DystopianRoom(id);
}

Wall* DystopianFactory::createWall() const
{
    return new DystopianWall();
}

Door* DystopianFactory::createDoor(Room* r1, Room* r2) const
{
    return new DystopianDoor(r1, r2);
}