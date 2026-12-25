
#include <iostream>
using namespace std;

// Function to display the game board
void displayBoard(char board[3][3])
{
    cout << "\n";
    cout << "       TIC TAC TOE\n\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "       ";

        for (int j = 0; j < 3; j++)
        {
            cout << " " << board[i][j] << " ";

            if (j < 2)
                cout << "|";
        }

        cout << endl;

        if (i < 2)
            cout << "       ---+---+---\n";
    }

    cout << endl;
}

// Function to check the winner
bool checkWinner(char board[3][3], char player)
{
    // Check rows
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
        {
            return true;
        }
    }

    // Check columns
    for (int j = 0; j < 3; j++)
    {
        if (board[0][j] == player &&
            board[1][j] == player &&
            board[2][j] == player)
        {
            return true;
        }
    }

    // Check diagonals
    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
    {
        return true;
    }

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
    {
        return true;
    }

    return false;
}

// Main game function
void playGame()
{
    char board[3][3] =
    {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };

    char player = 'X';
    int choice;
    int row, col;
    int moves = 0;
    bool gameOver = false;

    cout << "\nWelcome to Tic Tac Toe!\n";
    cout << "\nPlayer 1: X";
    cout << "\nPlayer 2: O\n";

    while (!gameOver)
    {
        displayBoard(board);

        cout << "Player " << player;
        cout << ", enter your position (1-9): ";
        cin >> choice;

        // Validate input
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "\nInvalid input! Enter a number.\n";
            continue;
        }

        if (choice < 1 || choice > 9)
        {
            cout << "\nInvalid position! Try again.\n";
            continue;
        }

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        // Check whether the position is already occupied
        if (board[row][col] == 'X' ||
            board[row][col] == 'O')
        {
            cout << "\nPosition already occupied! Try again.\n";
            continue;
        }

        // Place player's symbol
        board[row][col] = player;
        moves++;

        // Check for winner
        if (checkWinner(board, player))
        {
            displayBoard(board);

            cout << "Congratulations! Player "
                 << player << " wins!\n";

            gameOver = true;
        }
        else if (moves == 9)
        {
            displayBoard(board);
            cout << "Game Draw!\n";
            gameOver = true;
        }
        else
        {
            // Switch players
            if (player == 'X')
                player = 'O';
            else
                player = 'X';
        }
    }
}

// Main function
int main()
{
    char again;

    do
    {
        playGame();

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    cout << "\nThank you for playing Tic Tac Toe!\n";

    return 0;
}

