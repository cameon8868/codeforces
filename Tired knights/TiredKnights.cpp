#include <bits/stdc++.h>
using namespace std;

long long solve(const vector<long long>& a) {
    int n = static_cast<int>(a.size());
    vector<vector<long long>> dp(n, vector<long long>(n));

    for (int i = 0; i < n; ++i) {
        dp[i][i] = a[i];
    }

    for (int len = 2; len <= n; ++len) {
        for (int l = 0; l + len <= n; ++l) {
            int r = l + len - 1;
            dp[l][r] = LLONG_MIN;

            for (int k = l; k < r; ++k) {
                long long result = max(dp[l][k], dp[k + 1][r]) - 1;
                dp[l][r] = max(dp[l][r], result);
            }
        }
    }

    return dp[0][n - 1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (long long& x : a) {
            cin >> x;
        }

        cout << solve(a) << '\n';
    }

    return 0;
}