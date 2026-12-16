#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        std::vector<std::vector<int>> map(numCourses);
        for (const auto& p: prerequisites) {
            map[p[0]].push_back(p[1]);
        }
        std::vector<int> flag(numCourses, 0);
        std::function<bool(int)> dfs;
        dfs = [&dfs, &map, &flag](int c) -> bool {
            if (flag[c] == 1) {
                return false;
            } else if (flag[c] == 2) {
                return true;
            }
            flag[c] = 1;
            for (const auto& p: map[c]) {
                if (!dfs(p)) {
                    return false;
                }
            }
            flag[c] = 2;
            return true;
        };
        for (int c=0; c<numCourses; ++c) {
            if (!dfs(c)) {
                return false;
            }
        }
        return true;
    }
};
