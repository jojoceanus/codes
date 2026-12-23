#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    void qSort(std::vector<std::pair<int, int>>& v, int s, int e, int k) {
        int pp = s + rand() % (e - s + 1);
        int pv = v[pp].second;
        std::swap(v[pp], v[s]);
        int l = s + 1;
        int u = e;
        while (1) {
            while (l<=u && v[l].second > pv) {
                ++l;
            }
            while (l<=u && v[u].second < pv) {
                --u;
            }
            if (l >= u) { break;
            }
            std::swap(v[l], v[u]);
            ++l;
            --u;
        }
        std::swap(v[s], v[u]);
        if (u == k) {
            return;
        } else if (u < k) {
            qSort(v, u+1, e, k);
        } else {
            qSort(v, s, u-1, k);
        }
    }
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> hm;
        for (const auto& n: nums) {
            hm[n]++;
        }
        std::vector<std::pair<int, int>> nc;
        for (const auto [k, v]: hm) {
            nc.push_back(std::make_pair(k, v));
        }
        qSort(nc, 0, nc.size()-1, k-1);
        std::vector<int> ans;
        ans.reserve(k);
        for (int i=0; i<k; ++i) {
            ans.push_back(nc[i].first);
        }
        return ans;
    }
};
