#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <cmath>
using namespace std;

using ll = long long;
using vl = vector<ll>;
using vvl = vector<vector<ll>>;
const ll MOD = 1e9 + 7;
const ll INF = 1e9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t;
    cin >> t;
    while(t) {
        ll n,a,b;
        ll ans;
        cin >> n >> a >> b;
        if (b < (2 * a)) {
            ans = (n / 2) * b + (n % 2) * a;
        } else {
            ans = n * a;
        }
        cout << ans << "\n";
        --t;
    }
    return 0;

}