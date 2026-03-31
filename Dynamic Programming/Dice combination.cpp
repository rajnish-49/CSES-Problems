#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    const int MOD = 1e9 + 7;

    vector<int> dp(n + 1, 0);
    dp[0] = 1; // starting point: build every valid sum by extending this empty sum

    // dp[i] = total ways to make sum i using the last dice value from 1 to 6.
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= 6; j++) {
            if (i - j >= 0) {
                dp[i] = (dp[i] + dp[i - j]) % MOD;
            }
        }
    }

    cout << dp[n] << "\n";
    return 0;
}
