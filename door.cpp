#include "door.hpp"
#include "room.hpp"

Door::Door(Room* r1, Room* r2) :
            room1(r1), room2(r2)
{
}

Room* Door::otherSideFrom(Room* r)
{
    if (r == room1)
    {
        return room2;
    }
    return room1;
}


FairyDoor::FairyDoor(Room* r1, Room* r2) :
                            Door(r1, r2)
{
}

void FairyDoor::describe() const
{
    cout << "This door has a fairy wing for a handle." << endl;
}

void FairyDoor::describeConnection() const
{
    cout << "This door connects fairy Room " << room1->getId()
         << " and fairy Room " << room2->getId() << endl;
}


DystopianDoor::DystopianDoor(Room* r1, Room* r2) :
                                    Door(r1, r2)
{
}

void DystopianDoor::describe() const
{
    cout << "This door has a pipe for a handle." << endl;
}

void DystopianDoor::describeConnection() const
{
    cout << "This door connects Dystopian Room " << room1->getId()
         << " and Dystopian Room " << room2->getId() << endl;
}