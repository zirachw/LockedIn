using namespace std;

#include <iostream>
#include <string>

void solve() {
    
    int n;
    cin >> n;
    
    int X = 0;
    
    while (n--)
    {
        string str;
        cin >> str;
        
        for (char c : str)
        {
            if (c == '+') {
                X++;
                break;
            }
            
            if (c == '-') {
                X--;
                break;
            }
        }
    }

    cout << X << endl;
    
}

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    solve();
    
    return 0;
}