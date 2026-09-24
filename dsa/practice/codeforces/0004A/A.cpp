using namespace std;

#include <iostream>

void solve() {
    
    int n;
    cin >> n;
    
    if (n == 2 || n & 1) cout << "NO" << endl;
    else cout << "YES" << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    solve();
    
    return 0;
}