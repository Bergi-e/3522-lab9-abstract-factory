#include "maze.hpp"
#include "room.hpp"
#include "door.hpp"

Maze::Maze()
{
}

Maze::~Maze()
{
    // Delete all rooms
    for (Room* room : rooms)
    {
        delete room;
    }
    rooms.clear();

    // Delete all doors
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
    for (const auto* room : rooms)
    {
        room->describe();
    }
}

void DystopianMaze::describe() const
{
    cout << "An Orwellian dystopian maze" << endl;
    for (const auto* room : rooms)
    {
        room->describe();
    }
}