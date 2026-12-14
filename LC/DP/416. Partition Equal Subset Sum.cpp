#include<bits/stdc++.h>
using namespace std;

class Solution {
    int n;
    vector<int> nums;
    vector<vector<int>> memo; 
    bool solve(int i,int r){
        if(r == 0) return true;
        if(i==n || r<0) return false;
        if(memo[i][r]!=-1) return memo[i][r];
        memo[i][r] = solve(i+1,r - nums[i])|| solve(i+1,r);
        return memo[i][r];
    }
public:
    bool canPartition(vector<int>& a) {
        nums = a;
        n = a.size();
        int r = accumulate(a.begin(),a.end(),0);
        if(r%2!=0) return false;
        memo.assign(n+1,vector<int>(r/2,-1));
        vector<int> dp(n+1);
        return solve(0,r/2);
    }
};
