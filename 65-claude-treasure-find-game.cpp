#include <iostream>
#include <cstdlib>   // rand(), srand(), abs()
#include <ctime>     // time()
using namespace std;

int main() {
    // ---------- STEP 1: Game setup ----------
    srand(time(0));              // har dafa alag random number ke liye

    const int SIZE = 5;          // grid 5 x 5 hai
    char grid[SIZE][SIZE];       // 2D ARRAY: board yahan store hoga

    // LOOP: poore board ko '.' se bhar do (matlab abhi kuch guess nahi hua)
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            grid[i][j] = '.';
        }
    }

    // Computer treasure ki random jagah chunta hai (0 se 4 tak)
    int treasureRow = rand() % SIZE;
    int treasureCol = rand() % SIZE;

    int triesLeft = 6;           // total koshishein
    bool found = false;          // treasure mila ya nahi

    // ---------- STEP 2: Welcome message ----------
    cout << "=====================================" << endl;
    cout << "       WELCOME TO TREASURE RADAR     " << endl;
    cout << "=====================================" << endl;
    cout << "A treasure is hidden in a 5x5 grid." << endl;
    cout << "You have " << triesLeft << " tries to find it." << endl;
    cout << "Enter row and column numbers from 1 to 5." << endl;
    cout << "Hints: HOT = very close, COLD = far away!" << endl << endl;

    // ---------- STEP 3: Main game loop ----------
    while (triesLeft > 0 && found == false) {

        // Board print karo (LOOP + ARRAY)
        cout << "   1 2 3 4 5" << endl;
        for (int i = 0; i < SIZE; i++) {
            cout << i + 1 << "  ";
            for (int j = 0; j < SIZE; j++) {
                cout << grid[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;

        cout << "Tries left: " << triesLeft << endl;

        // Player se guess lo
        int row, col;
        cout << "Enter row (1-5): ";
        cin >> row;
        cout << "Enter column (1-5): ";
        cin >> col;

        // User ka number 1-5 hai, array 0-4 chalta hai, isliye 1 minus
        row = row - 1;
        col = col - 1;

        // ----- IF/ELSE: input check -----
        if (row < 0 || row >= SIZE || col < 0 || col >= SIZE) {
            cout << "Invalid position! Please enter numbers from 1 to 5." << endl << endl;
            continue;   // dobara loop ke start par, try waste nahi hui
        }

        if (grid[row][col] == 'X') {
            cout << "You already tried this spot! Choose another one." << endl << endl;
            continue;
        }

        // ----- IF/ELSE: kya treasure mil gaya? -----
        if (row == treasureRow && col == treasureCol) {
            found = true;
            grid[row][col] = '$';
        }
        else {
            grid[row][col] = 'X';   // galat jagah par X lagao
            triesLeft--;            // ik try kam

            // Distance nikalo (kitna door hai treasure)
            int distance = abs(row - treasureRow) + abs(col - treasureCol);

            // ----- IF/ELSE: HOT / WARM / COLD hint -----
            if (distance <= 1) {
                cout << "Radar says: HOT! You are burning close!" << endl;
            }
            else if (distance <= 3) {
                cout << "Radar says: WARM. Getting closer..." << endl;
            }
            else {
                cout << "Radar says: COLD. Very far away!" << endl;
            }

            // ----- IF/ELSE: direction hint -----
            if (row > treasureRow) {
                cout << "Direction: Treasure is UP." << endl;
            }
            else if (row < treasureRow) {
                cout << "Direction: Treasure is DOWN." << endl;
            }

            if (col > treasureCol) {
                cout << "Direction: Treasure is to the LEFT." << endl;
            }
            else if (col < treasureCol) {
                cout << "Direction: Treasure is to the RIGHT." << endl;
            }

            cout << endl;
        }
    }

    // ---------- STEP 4: Game khatam, result dikhao ----------
    // Treasure ki jagah dikhane ke liye board update
    grid[treasureRow][treasureCol] = '$';

    cout << "   1 2 3 4 5" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << i + 1 << "  ";
        for (int j = 0; j < SIZE; j++) {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    if (found) {
        cout << "CONGRATULATIONS! You found the treasure!" << endl;
        cout << "You used " << (6 - triesLeft) + 1 << " tries." << endl;
    }
    else {
        cout << "GAME OVER! You ran out of tries." << endl;
        cout << "The treasure was at row " << treasureRow + 1
             << ", column " << treasureCol + 1 << "." << endl;
    }

    return 0;
}