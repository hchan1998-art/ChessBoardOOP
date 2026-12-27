
#include <iostream>
using namespace std;

class Board {

private:

    // Stores the 64 chess squares
    char squares[8][8];

public:

    // Constructor
    Board() {

        // Initialize every square as empty
        for (int row = 0; row < 8; row++) {

            for (int col = 0; col < 8; col++) {

                squares[row][col] = '.';

            }
        }
    }

    // Display the chessboard
    void display() {

        cout << "  A B C D E F G H" << endl;

        for (int row = 0; row < 8; row++) {

            cout << 8 - row << " ";

            for (int col = 0; col < 8; col++) {

                cout << squares[row][col] << " ";

            }

            cout << endl;
        }
    }

    void setPiece(int row, int col, char piece){
        if(row >= 0 && row < 8 && col >= 0 && col < 8){
            squares[row][col] = piece;
        }
    }

};

int main() {

    // Create a Board object
    Board chessBoard;

    // Display the board
    chessBoard.display();

    return 0;
}



