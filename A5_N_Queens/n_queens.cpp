#include <iostream>
#include <vector>
using namespace std;

int n, first;
vector<int> col;      // col[r] = column of the queen in row r

bool isSafe(int r, int c) {
    for (int i = 0; i < r; i++)
        if (col[i] == c || abs(col[i] - c) == r - i) return false;
    return true;
}

bool solve(int r) {
    if (r == n) return true;
    for (int c = 0; c < n; c++)
        if (isSafe(r, c)) {
            col[r] = c;
            if (solve(r + 1)) return true;
        }
    return false;
}

int main() {
    cout << "Enter n: ";
    cin >> n;
    cout << "Enter the column (1 to " << n << ") of the first queen: ";
    cin >> first;
    if (first < 1 || first > n) {
        cout << "Column must be between 1 and " << n << endl;
        return 0;
    }
    col.resize(n);
    col[0] = first - 1;

    if (!solve(1)) cout << "No solution exists" << endl;
    else {
        cout << "Matrix: " << endl;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) cout << (col[i] == j ? "Q " : "x ");
            cout << endl;
        }
    }
}
