using namespace std;
 
#include <iostream>
#include <vector>
 
void solve() {
    
    int n, k;
    cin >> n >> k;
    int count = 0;
    vector<int> nums(n);
    
    for (int i = 0; i < n; i++) cin >> nums[i];
    
    int score = nums[k - 1];

    for (int i = 0; i < n; i++)
    {
        if (nums[i] >= score && nums[i] > 0) count++;
    }
    
    cout << count << endl;

}
 
int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    solve();
    
    return 0;
}