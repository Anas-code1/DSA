#include <iostream>
using namespace std;

int main() {
    // Hard-coded 2D array
    int arr[4][4] = {
        {1,  2,  3,  4},
        {5,  6,  7,  8},
        {9,  4,  4,  5},
        {3,  4,  5,  6}
    };

    int rows = 4, cols = 4;

    cout << "Border elements of the matrix are:\n";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            // Check if current element is on the border
            if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1)
                cout << arr[i][j] << " ";
            else
                cout << "  "; // spacing for inner elements
        }
        cout << endl;
    }

    return 0;
}
