#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int mr = matrix.size();
        int mc = matrix[0].size();
        int l = 0;
        int u = mr - 1;
        while (l < u) {
            int m = (l + u + 1) / 2;
            int mv = matrix[m][0];
            if (mv == target) {
                return true;
            } else if (mv > target) {
                u = m - 1;
            } else {
                l = m;
            }
        }
        if (matrix[l][0] > target || matrix[l][mc-1] < target) {
            return false;
        }
        int r = l;
        l = 0;
        u = mc - 1;
        while (l < u) {
            int m = (l + u) / 2;
            int mv = matrix[r][m];
            if (mv == target) {
                return true;
            } else if (mv > target) {
                u = m - 1;
            } else {
                l = m + 1;
            }
        }
        return matrix[r][l] == target;
    }
};
