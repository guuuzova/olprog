#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <cmath>
using namespace std;

using ll = int32_t;
using vl = vector<ll>;
using vvl = vector<vector<ll>>;
const ll MOD = 1e9 + 7;
const ll INF = 1e9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,m,w,k,x;
    string s,t;
    cin >> n;
    ll ans = INF;
    vvl gr(n, vl(n));
    for (ll i = 0; i < n; ++i) {
        for (ll j = 0; j < n; ++j) {
            cin >> gr[i][j];
        }
    }
    if (n == 1) {
        cout << 0 << "\n";
        return 0;
    }
    ll  max_mask = (1<<n);
    ll full = max_mask - 1;
    vvl dp(max_mask, vl(n, INF));
    dp[1][0] = 0;
    for (ll mask = 1; mask < max_mask; ++ mask) {
        for(ll i = 1; i < n; ++i) {
            if (((1 <<i) & mask) == 0) {
                continue;
            }
            ll prev_mask = mask ^ (1<<i);
            for(ll j = 0; j < n; ++j) {
                if (((1<<j) & prev_mask) == 0) {
                    continue;
                }
                dp[mask][i] = min(dp[mask][i], dp[prev_mask][j] + gr[j][i]);
            }
        }
    }
    for (ll i = 1; i < n; ++i) {
        if (dp[full][i] != INF) {
            ans = min(ans, dp[full][i] + gr[i][0]);
        }
    }
    
    cout << ans << "\n";
    return 0;

}