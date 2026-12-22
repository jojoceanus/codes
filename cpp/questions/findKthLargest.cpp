#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    int partition(std::vector<int>& n, int l, int r) {
        if (l == r) {
            return l;
        }
        int pp = l + rand() % (r - l);
        int pivot = n[pp];
        std::swap(n[l], n[pp]);
        pp = l;
        ++l;
        while (1) {
            if (l<=r && n[l] < pivot) {
                ++l;
                continue;
            }
            if (l<=r && n[r] > pivot) {
                --r;
                continue;
            }
            if (l > r) {
                break;
            }
            std::swap(n[l], n[r]);
            ++l;
            --r;
        }
        std::swap(n[pp], n[r]);
        return r;
    }
public:
    int findKthLargest(vector<int>& nums, int k) {
        int ns = nums.size();
        int tp = ns - k;
        int l = 0;
        int r = ns - 1;
        while (1) {
            int pp = partition(nums, l, r);
            if (pp == tp) {
                return nums[tp];
            } else if (pp > tp) {
                r = pp - 1;
            } else {
                l = pp + 1;
            }
        }
    }
};
