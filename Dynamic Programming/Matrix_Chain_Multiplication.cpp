#include <bits/stdc++.h>
using namespace std;

/*
 Matrix Chain Multiplication
 ---------------------------
 Input:
 n  -> number of matrices
 arr -> array of size n+1 where
        matrix i has dimension arr[i-1] x arr[i]

 Output:
 Minimum number of scalar multiplications
*/

int matrixChainMultiplication(vector<int>& arr) {
    int n = arr.size();

    vector<vector<int>> dp(n, vector<int>(n, 0));

    // l = length of chain
    for (int l = 2; l < n; l++) {
        for (int i = 1; i < n - l + 1; i++) {
            int j = i + l - 1;
            dp[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int cost = dp[i][k]
                         + dp[k + 1][j]
                         + arr[i - 1] * arr[k] * arr[j];

                dp[i][j] = min(dp[i][j], cost);
            }
        }
    }

    return dp[1][n - 1];
}

int main() {
    int n;
    cout << "Enter number of matrices: ";
    cin >> n;

    vector<int> arr(n + 1);
    cout << "Enter dimensions array (size " << n + 1 << "):\n";
    for (int i = 0; i <= n; i++) {
        cin >> arr[i];
    }

    cout << "Minimum number of multiplications is: "
         << matrixChainMultiplication(arr) << endl;

    return 0;
}
