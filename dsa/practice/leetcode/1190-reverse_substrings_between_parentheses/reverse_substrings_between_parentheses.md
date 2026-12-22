# [1190. Reverse Substrings Between Each Pair of Parentheses](https://leetcode.com/problems/reverse-substrings-between-each-pair-of-parentheses/)

> [String], [Stack], [Bracket Sequences]

Run:

```
g++ reverse_substrings_between_parentheses.cpp -o reverse_substrings_between_parentheses
./reverse_substrings_between_parentheses
```

## How do I initially approach?

First of all, I intuitively identify this problem with stack approach.

> Paranthesis = straight to stack

However, I got wrong understanding by keeping the paranthesis. 

```cpp
stacky.push(c);
```

Instead, I should've keep the paranthesis start index shown below.

```cpp
stacky.push(res.length());
```

The `res` itself is from appending char.

```cpp
else res += c;
```

Second mistake I did was doing the ops in the original string, rather making new `res` string to store the chars to be reversed.

```cpp
string res;
```

Lastly, I did manual swapping. I should've using the built-in `reverse` string function. 

```cpp
reverse(res.begin() + start, res.end());
```

This will result the intuitive approach.

## 1. "Bruteforce"

Naive

Algorithm:
1. Iter s, then check each character:
   - For `(`: Push the current length of the result onto the stack.
   - For `)`: Pop the top of the stack to get the index of the corresponding `(`, then reverse the substring in the result from this index to the end.
   - For any other character: Append it to the result.
2. Handle Closing Parentheses:
   - When encounter a closing parenthesis, pop the last index from the stack.
   - Then reverse the substring in the result from this index to the current end. This reversal handles the innermost section of the string first.
   - After processing all characters in the string s, result contains the desired string.

Time complexity: $O(n^2)$

Space complexity: $O(n)$, Worst case when all char are open paranthesis.

```cpp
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
```

## 2. Wormhole Teleportation

1. Initialize stack and pair vector to establish "wormhole" connections.
2. For each character:
   - If `(`, push its index to stack to remember its position.
   - If `)`, pop from stack and link both indices in pair to create the "wormhole".
3. Initialize `res` string, `currIdx`, and direction to traverse and build the result.
4. While currIndex < input length:
   - If `(` or `)`, jump through the "wormhole" using pair and reverse direction to simulate reversal.
   - Otherwise, append the character to result to build the result.
   - Move `currIdx` by direction to continue traversal.
5. Return `res` as the final string with all reversals simulated.

Time complexity: $O(n)$

Space complexity: $O(n)$, Worst case when all char are open paranthesis.

```cpp
using namespace std;

#include <stack>
#include <vector>

class Solution {
public:
    string reverseParentheses(string s) {
        int n = s.length();
        stack<int> stacky;
        vector<int> pair(n);

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '(') stacky.push(i);
            else if (s[i] == ')')
            {
                int j = stacky.top();
                stacky.pop();
                pair[i] = j;
                pair[j] = i;
            }
        }

        string res;
        for (int currIdx = 0, direction = 1; currIdx < n; currIdx += direction)
        {
            if (s[currIdx] == '(' || s[currIdx] == ')')
            {
                currIdx = pair[currIdx];
                direction *= -1;
            }
            else
            {
                res += s[currIdx];
            }
        }

        return res;
    }
};
```

## Lessons

I should've think alot more before start coding.

New knowledge about "Wormhole Teleportation"

