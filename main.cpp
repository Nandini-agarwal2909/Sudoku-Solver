// main.cpp
// This is the entry point of the project. It sets up a sample
// puzzle, hands it over to the SudokuSolver class, and prints
// the result.

#include <iostream>
#include <vector>
#include "SudokuSolver.h"

int main() {

    // A sample unsolved Sudoku puzzle. 0 represents an empty cell.
    // Feel free to swap this out with any other 9x9 puzzle.
    std::vector<std::vector<int>> puzzle = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}
    };

    std::cout << "Original Sudoku Puzzle:\n";

    // Create a solver object with our puzzle and print it before solving.
    SudokuSolver solver(puzzle);
    solver.printBoard();

    std::cout << "\nSolving...\n\n";

    // Try to solve it and show the result.
    if (solver.solve()) {
        std::cout << "Solved Sudoku Puzzle:\n";
        solver.printBoard();
    } else {
        std::cout << "No solution exists for this puzzle.\n";
    }

    return 0;
}
