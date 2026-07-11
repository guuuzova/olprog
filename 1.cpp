e <iostream>
#include <algorithm>
 
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int k;
    std::cin >> k;
    while(k--) {
        int x;
        std::cin >> x;
        for (int i = 1; i <= x; ++i) {
        int first = i;
        int second = x + 2 * i - 1;
        int third =  x + 2 * i;
        std::cout << third << " " << second << " " << first << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}