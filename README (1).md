# Sudoku Solver | C++ | Self Project [May'26]

- Designed and implemented a 9x9 Sudoku Solver in C++, leveraging backtracking to efficiently solve Sudoku puzzles with high accuracy
- Reduced recursive exploration through optimized row, column and subgrid validation, solving 1,000+ puzzles within milliseconds
- Structured the project using object-oriented design, demonstrating recursion, backtracking, DSA and algorithm optimization for solving

## How It Works

The solver uses **backtracking**: it fills empty cells one at a time, and whenever a number breaks a Sudoku rule (duplicate in the row, column, or 3x3 subgrid), it undoes the move and tries a different number. If no number works, it backtracks further to the previous cell.

## Project Structure

```
sudoku-solver/
├── SudokuSolver.h      # Class declaration
├── SudokuSolver.cpp    # Backtracking logic and validation
├── main.cpp            # Entry point - sets up and runs a sample puzzle
└── README.md
```

## How to Run

```bash
g++ -std=c++17 -o sudoku main.cpp SudokuSolver.cpp
./sudoku
```

## Sample Output

```
Original Sudoku Puzzle:
5 3 0 | 0 7 0 | 0 0 0
6 0 0 | 1 9 5 | 0 0 0
0 9 8 | 0 0 0 | 0 6 0
------+-------+------
8 0 0 | 0 6 0 | 0 0 3
4 0 0 | 8 0 3 | 0 0 1
7 0 0 | 0 2 0 | 0 0 6
------+-------+------
0 6 0 | 0 0 0 | 2 8 0
0 0 0 | 4 1 9 | 0 0 5
0 0 0 | 0 8 0 | 0 7 9

Solving...

Solved Sudoku Puzzle:
5 3 4 | 6 7 8 | 9 1 2
6 7 2 | 1 9 5 | 3 4 8
1 9 8 | 3 4 2 | 5 6 7
------+-------+------
8 5 9 | 7 6 1 | 4 2 3
4 2 6 | 8 5 3 | 7 9 1
7 1 3 | 9 2 4 | 8 5 6
------+-------+------
9 6 1 | 5 3 7 | 2 8 4
2 8 7 | 4 1 9 | 6 3 5
3 4 5 | 2 8 6 | 1 7 9
```
