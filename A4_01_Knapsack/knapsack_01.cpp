#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, capacity;
    cout << "Enter the number of items: ";
    cin >> n;
    vector<int> p(n + 1), w(n + 1);
    cout << "Enter profit and weights: " << endl;
    for (int i = 1; i <= n; i++) cin >> p[i] >> w[i];
    cout << "Enter the capacity of knapsack: ";
    cin >> capacity;

    vector<vector<int>> dp(n + 1, vector<int>(capacity + 1, 0));
    cout << "DP Table: " << endl;
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= capacity; j++) {
            if (i > 0) dp[i][j] = dp[i - 1][j];
            if (i > 0 && w[i] <= j) dp[i][j] = max(dp[i][j], p[i] + dp[i - 1][j - w[i]]);
            cout << dp[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "Max profit: " << dp[n][capacity] << "\nItems selected: ";
    for (int i = n, j = capacity; i > 0; i--)
        if (dp[i][j] != dp[i - 1][j]) {
            cout << i << " ";
            j -= w[i];
        }
    cout << endl;
}
