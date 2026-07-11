#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
using namespace std;

using ll = long long;
const ll MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> g(n,vector<ll>(m));
    for (ll i = 0; i < n; ++i) {
        for (ll j = 0; j < m; ++j) {
            cin >> g[i][j];
        }
    }
    vector<vector<ll>> dp(n, vector<ll>(m, 0));
    dp[0][0] = g[0][0];
    for (int i = 0; i <n; ++i) {
        for (int j = 0; j < m; ++j) {
            if ( i == 0 && j == 0) {
                continue;
            }
            ll sum = 0;
            if (i > 0) {
                sum = max(sum, dp[i - 1][j]);
            }
            if (j > 0 ) {
                sum = max(sum, dp[i][j - 1]);
            }
            if ( i > 0 && j > 0) {
                sum = max(sum, dp[i -1][j - 1]);
            }
            dp[i][j] = sum + g[i][j];
        }
    }
    cout << dp[n - 1][m - 1] << "\n";
    return 0;

}