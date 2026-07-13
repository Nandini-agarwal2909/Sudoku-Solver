// SudokuSolver.h
// This file just declares what our SudokuSolver class looks like.
// Think of it as the "menu" of things the class can do -
// the actual cooking (logic) happens in SudokuSolver.cpp

#ifndef SUDOKU_SOLVER_H
#define SUDOKU_SOLVER_H

#include <vector>

class SudokuSolver {
private:
    // The 9x9 board itself. We use 0 to represent an empty cell.
    std::vector<std::vector<int>> board;

    // Size of the board and the size of each smaller 3x3 subgrid.
    static const int SIZE = 9;
    static const int SUBGRID_SIZE = 3;

    // Checks if placing 'num' in board[row][col] breaks any Sudoku rule.
    // This is what keeps our backtracking fast - we only try numbers
    // that actually make sense instead of blindly guessing everything.
    bool isValid(int row, int col, int num) const;

    // The heart of the project - tries to fill the board one cell at a
    // time, and backtracks (undoes a move) whenever it hits a dead end.
    bool solveBoard();

    // Finds the next empty cell (marked as 0) on the board.
    // Returns true and fills row/col if an empty cell was found.
    bool findEmptyCell(int &row, int &col) const;

public:
    // Constructor - takes the initial puzzle as input.
    SudokuSolver(const std::vector<std::vector<int>> &initialBoard);

    // Public function to kick off solving. Returns true if a solution
    // exists, false if the puzzle is unsolvable.
    bool solve();

    // Prints the board nicely to the console, with grid lines
    // separating the 3x3 subgrids so it's easy to read.
    void printBoard() const;

    // Lets us grab the solved board from outside the class if needed.
    std::vector<std::vector<int>> getBoard() const;
};

#endif
