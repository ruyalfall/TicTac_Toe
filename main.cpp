#include <iostream>
using namespace std;

char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };
char player = 'X';
  
void draw() {
    cout << "The game is a draw!" << endl;
}
void xwin() {
    cout << "Player X wins!" << endl;
}
void owin() {
    cout << "Player O wins!" << endl;
}
void resetBoard() {
    char count = '1';
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = count++;
        }
    }
    player = 'X';
}
void replay(){
    string choice;
    do {
        cout << "Do you want to play again? (y/n): ";
        cin >> choice;
        if (choice == "y" || choice == "Y") {
            resetBoard();
        } else if (choice == "n" || choice == "N") {
            cout << "Thanks for playing!" << endl;
            exit(0);
        } else {
            cout << "Invalid input. Please enter 'y' or 'n'." << endl;
        }
    } while (choice != "y" && choice != "n" && choice != "Y" && choice != "N");
}

void boardDisplay() {
    cout << "Welcome to Tic Tac Toe!" << endl;

    for (int i = 0; i < 3; i++) {
        cout << "-------------" << endl << "| ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j] << " | ";
        }
        cout << endl;
    } cout << "-------------" << endl;
}

void game(string &choice) {
    while (true) {
        system("clear");
        boardDisplay();

        cout << "Player " << player << ": ";
        cin >> choice;

        if (choice == "1" && board[0][0] != 'X' && board[0][0] != 'O') {
            board[0][0] = player;
            break;
        } else if (choice == "2" && board[0][1] != 'X' && board[0][1] != 'O') {
            board[0][1] = player;
            break;
        } else if (choice == "3" && board[0][2] != 'X' && board[0][2] != 'O') {
            board[0][2] = player;
            break;
        } else if (choice == "4" && board[1][0] != 'X' && board[1][0] != 'O') {
            board[1][0] = player;
            break;
        } else if (choice == "5" && board[1][1] != 'X' && board[1][1] != 'O') {
            board[1][1] = player;
            break;
        } else if (choice == "6" && board[1][2] != 'X' && board[1][2] != 'O') {
            board[1][2] = player;
            break;
        } else if (choice == "7" && board[2][0] != 'X' && board[2][0] != 'O') {
            board[2][0] = player;
            break;
        } else if (choice == "8" && board[2][1] != 'X' && board[2][1] != 'O') {
            board[2][1] = player;
            break;
        } else if (choice == "9" && board[2][2] != 'X' && board[2][2] != 'O') {
            board[2][2] = player;
            break;
        } else {
            system("clear");
            cout << "Invalid move. Try again." << endl;
        }

    }
    
    if (player == 'X') {
        player = 'O';
    } else {
        player = 'X';
    }

    if (
        (board[0][0] == 'X' && board[0][1] == 'X' && board[0][2] == 'X') ||
        (board[1][0] == 'X' && board[1][1] == 'X' && board[1][2] == 'X') ||
        (board[2][0] == 'X' && board[2][1] == 'X' && board[2][2] == 'X') ||
        (board[0][0] == 'X' && board[1][0] == 'X' && board[2][0] == 'X') ||
        (board[0][1] == 'X' && board[1][1] == 'X' && board[2][1] == 'X') ||
        (board[0][2] == 'X' && board[1][2] == 'X' && board[2][2] == 'X') ||
        (board[0][0] == 'X' && board[1][1] == 'X' && board[2][2] == 'X') ||
        (board[0][2] == 'X' && board[1][1] == 'X' && board[2][0] == 'X')
    ) {
        system("clear");
        xwin();
        boardDisplay();
        replay();

    } else if (
        (board[0][0] == 'O' && board[0][1] == 'O' && board[0][2] == 'O') ||
        (board[1][0] == 'O' && board[1][1] == 'O' && board[1][2] == 'O') ||
        (board[2][0] == 'O' && board[2][1] == 'O' && board[2][2] == 'O') ||
        (board[0][0] == 'O' && board[1][0] == 'O' && board[2][0] == 'O') ||
        (board[0][1] == 'O' && board[1][1] == 'O' && board[2][1] == 'O') ||
        (board[0][2] == 'O' && board[1][2] == 'O' && board[2][2] == 'O') ||
        (board[0][0] == 'O' && board[1][1] == 'O' && board[2][2] == 'O') ||
        (board[0][2] == 'O' && board[1][1] == 'O' && board[2][0] == 'O')
    ) {
        system("clear");
        owin();
        boardDisplay();
        replay();
    } else if (
        board[0][0] != '1' && board[0][1] != '2' && board[0][2] != '3' &&
        board[1][0] != '4' && board[1][1] != '5' && board[1][2] != '6' &&
        board[2][0] != '7' && board[2][1] != '8' && board[2][2] != '9'
    ) {
        system("clear");
        draw();
        boardDisplay();
        replay();
    }
}

int main() {
    string choice;

    while (true) {
        game(choice);
    }

    return 0;
}