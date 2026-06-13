#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

void drawBoard(char *spaces);
void playerMove(char *spaces, char player);
void computerMove(char *spaces, char computer);
bool checkWinner(char *spaces, char player);
bool checkTie(char *spaces);

int main() {

    char spaces[9] = {' ', ' ', ' ',
                      ' ', ' ', ' ',
                      ' ', ' ', ' '};

    char player = 'X';
    char computer = 'O';
    bool running = true;

    srand(time(NULL));

    cout << "\nBoard Positions:\n";
    cout << " 1 | 2 | 3 \n";
    cout << "---|---|---\n";
    cout << " 4 | 5 | 6 \n";
    cout << "---|---|---\n";
    cout << " 7 | 8 | 9 \n";

    drawBoard(spaces);

    while (running) {

        playerMove(spaces, player);
        drawBoard(spaces);

        if (checkWinner(spaces, player)) {
            running = false;
            break;
        }

        if (checkTie(spaces)) {
            running = false;
            break;
        }

        computerMove(spaces, computer);
        drawBoard(spaces);

        if (checkWinner(spaces, player)) {
            running = false;
            break;
        }

        if (checkTie(spaces)) {
            running = false;
            break;
        }
    }

    cout << "\nThanks for playing!\n";

    return 0;
}

void drawBoard(char *spaces) {

    cout << "\n";
    cout << "     |     |     \n";
    cout << "  " << spaces[0] << "  |  "
         << spaces[1] << "  |  "
         << spaces[2] << "\n";
    cout << "_____|_____|_____\n";

    cout << "     |     |     \n";
    cout << "  " << spaces[3] << "  |  "
         << spaces[4] << "  |  "
         << spaces[5] << "\n";
    cout << "_____|_____|_____\n";

    cout << "     |     |     \n";
    cout << "  " << spaces[6] << "  |  "
         << spaces[7] << "  |  "
         << spaces[8] << "\n";
    cout << "     |     |     \n";
}

void playerMove(char *spaces, char player) {

    int number;

    while (true) {

        cout << "\nEnter a spot (1-9): ";

        while (!(cin >> number)) {
            cout << "Invalid input! Enter a number: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        number--;

        if (number >= 0 &&
            number < 9 &&
            spaces[number] == ' ') {

            spaces[number] = player;
            break;
        }
        else {
            cout << "Invalid move! Try again.\n";
        }
    }
}

void computerMove(char *spaces, char computer) {

    if (checkTie(spaces))
        return;

    int number;

    do {
        number = rand() % 9;
    }
    while (spaces[number] != ' ');

    spaces[number] = computer;

    cout << "\nComputer chose position "
         << number + 1 << endl;
}

bool checkWinner(char *spaces, char player) {

    int winConditions[8][3] = {
        {0,1,2},
        {3,4,5},
        {6,7,8},
        {0,3,6},
        {1,4,7},
        {2,5,8},
        {0,4,8},
        {2,4,6}
    };

    for (int i = 0; i < 8; i++) {

        int a = winConditions[i][0];
        int b = winConditions[i][1];
        int c = winConditions[i][2];

        if (spaces[a] != ' ' &&
            spaces[a] == spaces[b] &&
            spaces[b] == spaces[c]) {

            if (spaces[a] == player)
                cout << "\nYou Win!\n";
            else
                cout << "\nYou Lose!\n";

            return true;
        }
    }

    return false;
}

bool checkTie(char *spaces) {

    for (int i = 0; i < 9; i++) {

        if (spaces[i] == ' ')
            return false;
    }

    cout << "\nIt's a Tie!\n";
    return true;
}