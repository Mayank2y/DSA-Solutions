// RAT IN A MAZE PROBLEM
#include <iostream>
#include <vector>
using namespace std;

bool isSafe(int x, int y, int row, int col, int arr[][3], vector<vector<bool>> &visited)
{
    // For safety - 3 conditions must be fulfilled
    // 1. Coordinates should be inside the array
    // 2. Array k us cell pr 1 hona chahiye
    // 3. Visited array me wo coordinate visited mark nahi hona chahiye
    if (((x >= 0 && x < row) && (y >= 0 && y < col)) && (arr[x][y] == 1) && visited[x][y] == false)
        return true;
    else
        return false;
}

void solveMaze(int arr[3][3], int row, int col, int srcx, int srcy, vector<vector<bool>> &visited, vector<string> &path, string output)
{

    // Base case
    if (srcx == row - 1 && srcy == col - 1)
    {
        // Answer found
        path.push_back(output);
        return;
    }

    // Ek case sabka solve krna hai
    // Down -> srcx+1,srcy
    if (isSafe(srcx + 1, srcy, row, col, arr, visited))
    {

        // Mark visited
        visited[srcx + 1][srcy] = true;
        // Recursive call
        solveMaze(arr, row, col, srcx + 1, srcy, visited, path, output + 'D');
        // Backtracking
        visited[srcx + 1][srcy] = false;
    }

    // Up -> srcx-1, srcy
    if (isSafe(srcx - 1, srcy, row, col, arr, visited))
    {

        // Mark visited
        visited[srcx - 1][srcy] = true;
        // Recursive call
        solveMaze(arr, row, col, srcx - 1, srcy, visited, path, output + 'U');
        // Backtracking
        visited[srcx - 1][srcy] = false;
    }

    // Left -> srcx, srcy-1
    if (isSafe(srcx, srcy - 1, row, col, arr, visited))
    {

        // Mark visited
        visited[srcx][srcy - 1] = true;
        // Recursive call
        solveMaze(arr, row, col, srcx, srcy - 1, visited, path, output + 'L');
        // Backtracking
        visited[srcx][srcy - 1] = false;
    }

    // Right -> srcx, srcy+1
    if (isSafe(srcx, srcy + 1, row, col, arr, visited))
    {

        // Mark visited
        visited[srcx][srcy + 1] = true;
        // Recursive call
        solveMaze(arr, row, col, srcx, srcy + 1, visited, path, output + 'R');
        // Backtracking
        visited[srcx][srcy + 1] = false;
    }
}

int main()
{
    int maze[3][3] = {{1, 0, 0}, {1, 1, 0}, {1, 1, 1}};

    int row = 3, col = 3;

    // Create a visited naming vector
    vector<vector<bool>> visited(row, vector<bool>(col, false));

    // Mark the source value as true
    visited[0][0] = true;

    vector<string> path; // all possible outputs will be stored in it
    string output = "";  // output is taken for tracking with adding and removing characters like D,U,L,R

    solveMaze(maze, row, col, 0, 0, visited, path, output);

    cout << "Printing the results " << endl;
    for(auto i : path){
        cout << i << " ";
    }
    cout << endl;

    // EDGE CASES
    if(maze[0][0] == 0 ){
        cout << "No Path exists" << endl;
        return 0;
    }

    if(path.size() == 0)
        cout << "No Path exists" << endl;

    return 0;
}