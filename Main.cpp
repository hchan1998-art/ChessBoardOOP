
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class Board {

private:

    // Stores the 64 chess squares
    char squares[8][8];

public:

    // Constructor
    Board() {
            initialize();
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

    char getPiece(int row, int col) const{
    if (row >= 0 && row < 8 && col >= 0 && col < 8)
        {
            return squares[row][col];
        }

        return '?';
    }

    bool movePiece(int startRow, int startCol, int endRow, int endCol){
        //check if coordinates are in board
        if(startRow < 0 || startRow >= 8 ||
            startCol < 0 || startCol >= 8 ||
            endRow < 0 || endRow >= 8 ||
            endCol < 0 || endCol >= 8){
                return false;
            }
        
        //check to see if the piece have a square
        char piece = squares[startRow][startCol];

        if (piece == '.'){
            return false;
        }
        //check to see if the destination is occupied
        if (squares[endRow][endCol] != '.'){
            return false;
        }

        //move the piece
        squares[endRow][endCol] = piece;

        //empty the original square
        squares[startRow][startCol] = '.';

        return true;
    }

    void initialize()
    {
     // First, make every square empty
        for (int row = 0; row < 8; row++)
        {
            for (int col = 0; col < 8; col++)
            {
                squares[row][col] = '.';
            }
        }

        // Black pieces
        setPiece(0, 0, 'r');
        setPiece(0, 1, 'n');
        setPiece(0, 2, 'b');
        setPiece(0, 3, 'q');
        setPiece(0, 4, 'k');
        setPiece(0, 5, 'b');
        setPiece(0, 6, 'n');
        setPiece(0, 7, 'r');

        for (int col = 0; col < 8; col++)
        {
            setPiece(1, col, 'p');
        }

        // White pieces
        setPiece(7, 0, 'R');
        setPiece(7, 1, 'N');
        setPiece(7, 2, 'B');
        setPiece(7, 3, 'Q');
        setPiece(7, 4, 'K');
        setPiece(7, 5, 'B');
        setPiece(7, 6, 'N');
        setPiece(7, 7, 'R');

        for (int col = 0; col < 8; col++)
        {
            setPiece(6, col, 'P');
        }
    }

};

int main() {

    // Create a Board object
    Board chessBoard;

    // Display the board
    chessBoard.display();

    string start, end;

    cout << "\nEnter your move (example: E2 E4): ";
    cin >> start >> end;

    //check coordinate format
    if (start.length() != 2 || end.length() != 2){
        cout << "Invalid Coordinates!" << endl;
        return 0;
    }

    //convert starting position
    int startCol = toupper(start[0]) - 'A';
    int startRow = '8' - start[1];

    //convert destination position
    int endCol = toupper(end[0]) - 'A';
    int endRow = '8' - end[1];

    if (chessBoard.movePiece(startRow, startCol, endRow, endCol)){
        cout << "\nMove Successful\n" << endl;
    } else {
        cout << "\nInvalid Move\n" << endl;
    }

    chessBoard.display();

    return 0;
}



