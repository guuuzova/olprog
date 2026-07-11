#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
 
void SPFunction(const string& s, std::vector<int>& sp) {
    int n = s.size();
    sp.assign(n, 0);
    for (int i = 1; i < n; ++i) {
        int j = sp[i - 1];
 
        while (j > 0 && s[i] != s[j]) {
            j = sp[j - 1];
        }
        if (s[i] == s[j]) {
           ++j;
        }
        sp[i] = j;
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string s;
    cin >> s;
    int n = s.size();
    vector<int> sp;
    SPFunction(s, sp);
    int p = n - sp[n - 1];
    
    if (n % p == 0) {
        cout << p << endl;
    } else {
        cout<< n <<endl;
    }
    
    return 0;
}