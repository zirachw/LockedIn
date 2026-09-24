using namespace std;

#include <iostream>
#include <vector>

void solve() {
    
    int n;
    cin >> n;
    
    int count = 0;
    
    for (int i = 0; i < n; i++) {
        int first, second, third;
        
        cin >> first >> second >> third;
        if (first + second + third >= 2) count++;
    }

    cout << count << endl;
}

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    solve();
    
    return 0;
}