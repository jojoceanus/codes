#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<int> partitionLabels(string s) {
        int ss = s.size();
        std::vector<int> ans;
        std::vector<int> cp(26, -1);
        for (int i=0; i<ss; ++i) {
            int p = s[i] - 'a';
            cp[p] = std::max(i, cp[p]);
        }
        int pp = -1;
        int p = 0;
        int mp = 0;
        while (p < ss) {
            int ck = s[p] - 'a';
            mp = std::max(mp, cp[ck]);
            if (p == mp) {
                ans.push_back(p-pp);
                pp = p;
            } 
            ++p;
        }
        return ans;
    }
};
