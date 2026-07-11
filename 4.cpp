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
    ll t;
    cin >> t;
    while (t != 0) {
        ll a,b,c;
        cin >> a >> b >> c;
        for (ll i = 0; i < 5; ++i) {
            if (a <= b && a <=c) {
                ++a;
            } else if (b < a && b <=c) {
                ++b;
            } else if (c < a && c < b) {
                ++c;
            }
        }
        --t;
        cout << a * b * c << endl;
    }
    return 0;

}