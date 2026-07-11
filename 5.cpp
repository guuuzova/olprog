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
    ll n, k;
    cin >> n >> k;
    vector<ll> dp(n + 2, 0);
    vector<ll> pref(n+2, 0);
    dp[1] = 1;
    pref[1] = 1;
    ll zero = 0;
    for(ll i = 2; i <= n + 1; ++i) {
        dp[i] = (pref[i - 1] - pref[max(i - k -1, zero)] + MOD) % MOD;
        pref[i] = (dp[i] + pref[i - 1]) % MOD;
    }
    cout << dp[n + 1] << "\n";
    return 0;

}