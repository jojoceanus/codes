#include <bits/stdc++.h>

using namespace std;

class MedianFinder {
private:
    std::priority_queue<int, std::vector<int>, std::greater<>> gq;
    std::priority_queue<int, std::vector<int>, std::less<>> lq;

public:
    MedianFinder() {}
    
    void addNum(int num) {
        int gs = gq.size();
        int ls = lq.size();
        if (gs > ls) {
            if (gq.top() < num) {
                lq.push(gq.top());
                gq.pop();
                gq.push(num);
            } else {
                lq.push(num);
            }
        } else {
            if (!lq.empty() && lq.top() > num) {
                gq.push(lq.top());
                lq.pop();
                lq.push(num);
            } else {
                gq.push(num);
            }
        }
    }
    
    double findMedian() {
        int gs = gq.size();
        int ls = lq.size();
        if (gs == ls) {
            return (gq.top() + lq.top()) / 2.0;
        } else {
            return gs > ls ? gq.top() : lq.top();
        }
    }
};
