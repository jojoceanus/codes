#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    std::unordered_map<char, char> hm = {{')', '('}, {']', '['}, {'}', '{'}};
public:
    bool isValid(string s) {
        std::stack<char> st;
        for (const auto c: s) {
            if (c=='(' || c=='[' || c=='{') {
                st.push(c);
            } else {
                if (!st.empty() && hm[c] == st.top()) {
                    st.pop();
                } else {
                    return false;
                }
            }
        }
        return st.empty();
    }
};
