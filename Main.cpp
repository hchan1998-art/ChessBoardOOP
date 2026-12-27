
#include <iostream>

using namespace std;

int main() {
    
    //create an 8x8 chessboard
    char board[8][8];

    //fill "_" empty space with for loops

    for(int row = 0; row < 8; row++){
        for(int col = 0; col < 8; col++){
            board[row][col] = '_';
        }
    }

    //Display the chessboard
    cout << "A B C D E F G H" << endl;

    for(int row = 0; row < 8; row++){

        cout << 8 - row << " ";

        for(int col = 0; col < 8; col++){

            cout << board[row][col] << " ";
        }

        cout << endl;

    }

    // Black pieces
    board[0][0] = 'r';
    board[0][1] = 'n';
    board[0][2] = 'b';
    board[0][3] = 'q';
    board[0][4] = 'k';
    board[0][5] = 'b';
    board[0][6] = 'n';
    board[0][7] = 'r';

    // Black pawns
    for (int col = 0; col < 8; col++) {
        board[1][col] = 'p';
    }

    // White pawns
    for (int col = 0; col < 8; col++) {
        board[6][col] = 'P';
    }

    // White pieces
    board[7][0] = 'R';
    board[7][1] = 'N';
    board[7][2] = 'B';
    board[7][3] = 'Q';
    board[7][4] = 'K';
    board[7][5] = 'B';
    board[7][6] = 'N';
    board[7][7] = 'R';

    

    return 0;
}


