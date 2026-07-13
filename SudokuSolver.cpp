// SudokuSolver.cpp
// This is where all the actual logic lives - validation and the
// backtracking algorithm that solves the puzzle.

#include "SudokuSolver.h"
#include <iostream>

// Constructor - just store whatever puzzle we were given.
SudokuSolver::SudokuSolver(const std::vector<std::vector<int>> &initialBoard) {
    board = initialBoard;
}

// Goes through the board looking for the first empty cell (a 0).
// We solve cell by cell, left to right, top to bottom.
bool SudokuSolver::findEmptyCell(int &row, int &col) const {
    for (row = 0; row < SIZE; row++) {
        for (col = 0; col < SIZE; col++) {
            if (board[row][col] == 0) {
                return true; // found one, no need to keep looking
            }
        }
    }
    return false; // no empty cells left means the board is full
}

// Checks whether placing "num" at (row, col) is actually allowed.
// This is the piece that makes backtracking efficient - instead of
// trying every number and checking the whole board afterwards, we
// reject bad moves immediately before we even place them.
bool SudokuSolver::isValid(int row, int col, int num) const {

    // 1) Row check - "num" shouldn't already exist anywhere in this row.
    for (int c = 0; c < SIZE; c++) {
        if (board[row][c] == num) {
            return false;
        }
    }

    // 2) Column check - same idea, but scanning down the column.
    for (int r = 0; r < SIZE; r++) {
        if (board[r][col] == num) {
            return false;
        }
    }

    // 3) Subgrid (3x3 box) check - find the top-left corner of the
    // subgrid that (row, col) belongs to, then scan that 3x3 block.
    int boxRowStart = (row / SUBGRID_SIZE) * SUBGRID_SIZE;
    int boxColStart = (col / SUBGRID_SIZE) * SUBGRID_SIZE;

    for (int r = boxRowStart; r < boxRowStart + SUBGRID_SIZE; r++) {
        for (int c = boxColStart; c < boxColStart + SUBGRID_SIZE; c++) {
            if (board[r][c] == num) {
                return false;
            }
        }
    }

    // If none of the checks failed, this number is safe to place.
    return true;
}

// The main backtracking function. This is a classic recursive
// "try, and undo if it doesn't work out" approach.
bool SudokuSolver::solveBoard() {
    int row, col;

    // Base case: if there are no empty cells left, the puzzle is solved!
    if (!findEmptyCell(row, col)) {
        return true;
    }

    // Try placing every number from 1 to 9 in this empty cell.
    for (int num = 1; num <= SIZE; num++) {
        if (isValid(row, col, num)) {

            // Place the number and assume it's correct for now.
            board[row][col] = num;

            // Recursively try to solve the rest of the board.
            if (solveBoard()) {
                return true; // everything worked out down the line
            }

            // If we reach here, this number didn't lead to a solution,
            // so we undo it (this is the "backtrack" step) and try
            // the next number instead.
            board[row][col] = 0;
        }
    }

    // We tried every number from 1-9 and nothing worked,
    // so this path is a dead end. Let the previous call know.
    return false;
}

// Public-facing solve function, just calls the recursive helper.
bool SudokuSolver::solve() {
    return solveBoard();
}

// Prints the board in a clean, readable grid format with lines
// separating the 3x3 subgrids, similar to how you'd see it in a
// newspaper puzzle section.
void SudokuSolver::printBoard() const {
    for (int row = 0; row < SIZE; row++) {

        // Print a horizontal divider after every 3 rows.
        if (row % SUBGRID_SIZE == 0 && row != 0) {
            std::cout << "------+-------+------\n";
        }

        for (int col = 0; col < SIZE; col++) {

            // Print a vertical divider after every 3 columns.
            if (col % SUBGRID_SIZE == 0 && col != 0) {
                std::cout << "| ";
            }

            std::cout << board[row][col] << " ";
        }
        std::cout << "\n";
    }
}

// Simple getter in case someone wants the solved board outside the class.
std::vector<std::vector<int>> SudokuSolver::getBoard() const {
    return board;
}
