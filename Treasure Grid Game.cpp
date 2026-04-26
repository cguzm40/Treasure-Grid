#include <iostream>
#include <cstdlib>
using namespace std;

void showGrid(int playerRow, int playerCol) {
    cout << "\nTreasure Grid\n";
    cout << "Use W/A/S/D to move.\n";
    cout << "Find the hidden treasure!\n\n";

    for (int row = 0; row < 4; row++) {
        for (int col = 0; col < 4; col++) {
            if (row == playerRow && col == playerCol)
                cout << "P ";
            else
                cout << ". ";
        }
        cout << endl;
    }
}

int main() {
    int playerRow = 0;
    int playerCol = 0;

    int treasureRow = 3;
    int treasureCol = 2;

    int moves = 0;
    char input;

    cout << "Welcome to Treasure Grid!\n";

    while (playerRow != treasureRow || playerCol != treasureCol) {
        showGrid(playerRow, playerCol);

        cout << "\nEnter move: ";
        cin >> input;

        int newRow = playerRow;
        int newCol = playerCol;

        if (input == 'w' || input == 'W')
            newRow--;
        else if (input == 's' || input == 'S')
            newRow++;
        else if (input == 'a' || input == 'A')
            newCol--;
        else if (input == 'd' || input == 'D')
            newCol++;
        else {
            cout << "Invalid input. Use W, A, S, or D.\n";
            continue;
        }

        if (newRow < 0 || newRow >= 4 || newCol < 0 || newCol >= 4) {
            cout << "You cannot move outside the grid.\n";
            continue;
        }

        playerRow = newRow;
        playerCol = newCol;
        moves++;

        int distance = abs(playerRow - treasureRow) + abs(playerCol - treasureCol);

        if (distance == 1)
            cout << "You are very close!\n";
        else if (distance == 2)
            cout << "You are getting warmer.\n";
        else
            cout << "You are far away.\n";
    }

    cout << "\nYou found the treasure!\n";
    cout << "Total moves: " << moves << endl;

    return 0;
}