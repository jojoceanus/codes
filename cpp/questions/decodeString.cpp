#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    string decodeString(string s) {
        std::stack<int> rt;
        std::stack<std::string> rs;
        std::string res = "";
        int rc = 0;
        for (const auto c: s) {
            if ((c>='a'&&c<='z') || (c>='A'&&c<='Z')) {
                res += c;
            } else if (c>='0' && c<='9') {
                rc = rc * 10 + c - '0';
            } else if (c == '[') {
                rt.push(rc);
                rs.push(res);
                rc = 0;
                res = "";
            } else if (c == ']') {
                for (int i=0; i<rt.top(); ++i) {
                    rs.top() += res;
                }
                rt.pop();
                res = rs.top();
                rs.pop();
            }
        }
        return res;
    }
};
