
//Time Complexity is \(O(2^{n + m})\) and the Space Complexity is \(O(n + m)\)

can be optimised using PnC maths formulas 


#include <iostream>
using namespace std;

int gridWays(int r, int c, int n, int m) {
    // Base case: reached destination
    if (r == n - 1 && c == m - 1) {
        return 1;
    }

    // Base case: out of grid bounds
    if (r >= n || c >= m) {
        return 0;
    }

    // Move right
    int val1 = gridWays(r, c + 1, n, m);

    // Move down
    int val2 = gridWays(r + 1, c, n, m);

    return val1 + val2;
}

int main() {
    int n = 3;
    int m = 3; // 3x3 grid

    cout << gridWays(0, 0, n, m) << endl; // Output: 6
    return 0;
}
