using namespace std;

#include <string>
#include <stack>
#include <algorithm>
#include <iostream>

class Solution {
public:
    string reverseParentheses(string s) {
        stack<int> stacky;
        string res;


        for (char c : s) 
        {
            if (c == '(') stacky.push(res.length());
            else if (c == ')')
            {
                int start = stacky.top();
                stacky.pop();
                reverse(res.begin() + start, res.end());
            }
            else res += c;
        }

        return res;
    }
};

int main() {

    string str;
    cin >> str;

    Solution sol;
    cout << sol.reverseParentheses(str) << endl;
}