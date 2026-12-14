#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    static constexpr int DIR[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rs = grid.size();
        int cs = grid[0].size();
        std::deque<std::pair<int, int>> rp;
        int on = 0;
        for (int r=0; r<rs; ++r) {
            for (int c=0; c<cs; ++c) {
                switch (grid[r][c]) {
                    case 1:
                        ++on;
                        break;
                    case 2:
                        rp.push_back(std::make_pair(r, c));
                        break;
                    default:
                        break;
                }
            }
        } 
        int t = 0;
        while (!rp.empty()) {
            int cr = rp.size();
            while (cr--) {
                auto [r, c] = rp.front();
                rp.pop_front();
                for (auto [rd, cd]: DIR) {
                    int nr = r + rd;
                    int nc = c + cd;
                    if (nr>=0 && nr<rs && nc>=0 && nc<cs && grid[nr][nc]==1) {
                        grid[nr][nc] = 2;
                        rp.push_back(std::make_pair(nr, nc));
                        --on;
                    }
                }
            }
            ++t;
        }
        return on==0 ? std::max(0, t-1) : -1;
    }
};
