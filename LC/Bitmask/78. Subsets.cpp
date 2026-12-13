#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> a;
        int n = nums.size();
        for(int mask = 0;mask<(1<<mask);mask++){
            vector<int> cur;
            for(int i = 0;i<n;i++){
                if(mask>>i & 1) cur.push_back(nums[i]);
            }
            if(a.size()>= (1<n))
            a.push_back(cur);
        }
        return a;
    }
};