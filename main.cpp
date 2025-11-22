//Name: Jayden Bergstrome
//Student# : A01434566

#include <iostream>
#include "mazeGame.hpp"
#include "factory.hpp"
#include "maze.hpp"

using namespace std;

int main() {
    // Instantiate the client
    MazeGame game;

    // Fairy Maze
    MazeFactory* fairyFactory = new FairyFactory();
    Maze* fairyMaze = game.createMaze(fairyFactory);

    if (fairyMaze) {
        fairyMaze->describe();
    }

    delete fairyMaze;
    delete fairyFactory;

    cout << endl;

    // Dystopian Maze
    MazeFactory* dystopianFactory = new DystopianFactory();
    Maze* dystopianMaze = game.createMaze(dystopianFactory);

    if (dystopianMaze) {
        dystopianMaze->describe();
    }

    // Cleanup Scenario 2
    delete dystopianMaze;
    delete dystopianFactory;

    return 0;
}