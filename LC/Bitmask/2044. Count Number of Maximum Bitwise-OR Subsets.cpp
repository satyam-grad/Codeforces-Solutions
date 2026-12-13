#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countMaxOrSubsets(vector<int>& nums) {
        int mx = 0,n = nums.size();
        int c=0;
        for(int v:nums) mx |= v;
        for(int mask = 0;mask<(1<<n);mask++){
            int best = 0;
            for(int i =0;i<n;i++){
                if((mask>>i & 1)) best= max(best,best|nums[i]);
            }
            if(best == mx) c++;
        }
        return c;
    }
};