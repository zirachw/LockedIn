using namespace std;

#include <iostream>
#include <string>

void solve() {
    
    string str;
    cin >> str;
    
    int len = str.size();
    
    if (len > 10)
    {
        char first = str[0];
        char last  = str[len - 1];

        cout << first << len - 2 << last << endl;
    }
    else
    {
        cout << str << endl;
    }   
}

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        solve();
    }
    
    return 0;
}