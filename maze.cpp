#include "maze.hpp"
#include "room.hpp"
#include "door.hpp"

Maze::Maze()
{
}

Maze::~Maze()
{
    for (Room* room : rooms)
    {
        delete room;
    }
    rooms.clear();

    for (Door* door : doors)
    {
        delete door;
    }
    doors.clear();
}

void Maze::addRoom(
    Room* room
)
{
    if (room)
    {
        rooms.push_back(room);
    }
}

void Maze::addDoor(
    Door* door
)
{
    if (door)
    {
        doors.push_back(door);
    }
}

Room* Maze::getRoom(
    int id
) const
{
    for (Room* room : rooms)
    {
        if (room->getId() == id)
        {
            return room;
        }
    }
    return nullptr;
}

void FairyMaze::describe() const
{
    cout << "A pretty, magical fairy maze" << endl;

    // 1. Print Rooms
    for (const auto* room : rooms)
    {
        room->describe();
    }

    // 2. Print Doors and Connections
    for (const auto* door : doors)
    {
        door->describe();
        door->describeConnection();
    }

    // 3. Print Walls
    for (const auto* room : rooms)
    {
        room->listWalls();
    }
}

void DystopianMaze::describe() const
{
    cout << "An Orwellian dystopian maze" << endl;

    // 1. Print Rooms
    for (const auto* room : rooms)
    {
        room->describe();
    }

    // 2. Print Doors and Connections
    for (const auto* door : doors)
    {
        door->describe();
        door->describeConnection();
    }

    // 3. Print Walls
    for (const auto* room : rooms)
    {
        room->listWalls();
    }
}