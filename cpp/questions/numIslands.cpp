#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int rs = grid.size();
        int cs = grid[0].size();
        std::function<void(int, int)> vp;
        vp = [&grid, &rs, &cs, &vp](int r, int c) -> void {
            if (r<0 || c<0 || r>=rs || c>=cs || grid[r][c]!='1') {
                return;
            }
            grid[r][c] = 'x';
            vp(r-1, c);
            vp(r+1, c);
            vp(r, c-1);
            vp(r, c+1);
        };
        int ans = 0;
        for (int r=0; r<rs; ++r) {
            for (int c=0; c<cs; ++c) {
                if (grid[r][c] == '1') {
                    ++ans;
                    vp(r, c);
                }
            }
        }
        return ans;
    }
};
