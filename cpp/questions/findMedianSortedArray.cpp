#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) {
            std::swap(nums1, nums2);
        }
        int ns1 = nums1.size();
        int ns2 = nums2.size();
        int nsa = ns1 + ns2;
        int sn = nsa / 2;
        int l = 0;
        int u = ns1;
        while (1) {
            int m = (l + u) / 2;
            int l1 = m==0 ? INT_MIN : nums1[m-1];
            int l2 = sn==m ? INT_MIN : nums2[sn-m-1];
            int r1 = m==ns1 ? INT_MAX : nums1[m];
            int r2 = sn-m==ns2 ? INT_MAX : nums2[sn-m];
            int rm = std::min(r1, r2);
            int lm = std::max(l1, l2);
            if (rm >= lm) {
                if (nsa % 2) {
                    return rm;
                } else {
                    return (lm+rm) / 2.0;
                }
            } else if (r1 < l2) {
                l = m + 1;
            } else {
                u = m - 1;
            }
        }
    }
};
