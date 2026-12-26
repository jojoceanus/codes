#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        if (numRows < 1) {
            return {};
        }
        std::vector<std::vector<int>> ans{{1}};
        for (int i=1; i<numRows; ++i) {
            const auto& pv = ans.back();
            int pvs = pv.size();
            std::vector<int> cv(pvs+1);
            for (int j=1; j<pvs; ++j) {
                cv[j] = pv[j] + pv[j-1];
            }
            cv.front() = 1;
            cv.back() = 1;
            ans.push_back(cv);
        }
        return ans;
    }
};
