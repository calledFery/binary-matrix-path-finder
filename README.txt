# Binary Matrix Path Finder

A C++ program that generates a binary matrix (0s and 1s) and checks for a valid path from the top row to the bottom row. 
- 1 represents a wall.
- 0 represents an open path.
- If a path exists, it is highlighted in blue.
- If no path exists, all open cells (0s) are highlighted in red.

## Prerequisites
- A C++ compiler (GCC, Clang, or MSVC)
- C++11 or higher standard support

## How to Use 

### Input
1. Matrix Dimensions: Enter the number of rows and columns.
2. Input Mode: 
   - Enter `Y` to manual input of 0s ans 1s.
   - Enter `N` to generate the matrix randomly.


### Output
The program will display the matrix with color-coded output:
- Blue Zeros: Cells belonging to the valid path from top to bottom.
- Red Zeros: All available open paths when no solution exists.

## License
- MIT License