#include "room.hpp"
#include "wall.hpp"
#include "door.hpp"

Room::Room(
    int id
) :
    id(id),
    door(nullptr)
{
}

Room::~Room()
{
    for (Wall* wall : walls)
    {
        delete wall;
    }
    walls.clear();

}

void Room::addWall(Wall* wall)
{
    if (wall)
    {
        walls.push_back(wall);
    }
}

void Room::setDoor(Door* d)
{
    this->door = d;
}

void Room::listWalls() const
{
    for (const auto* wall : walls)
    {
        if (wall) wall->describe();
    }
}

int Room::getId() const
{
    return id;
}

FairyRoom::FairyRoom(int id) : Room(id)
{
}

void FairyRoom::describe() const
{
    cout << "fairy Room " << id << ": This room has fairies in it" << endl;
}


DystopianRoom::DystopianRoom(int id) : Room(id)
{
}

void DystopianRoom::describe() const
{
    cout << "Dystopian Room " << id << ": This room is run down and cracked" << endl;
}