#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        heights.push_back(0);
        int hs = heights.size();
        int ans = 0;
        std::stack<int> st;
        st.push(-1);
        for (int i=0; i<hs; ++i) {
            int ch = heights[i];
            while (st.size()>1 && ch<=heights[st.top()]) {
                int ph = heights[st.top()];
                st.pop();
                ans = std::max(ans, ph*(i-st.top()-1));
            }
            st.push(i);
        }
        return ans;
    }
};
