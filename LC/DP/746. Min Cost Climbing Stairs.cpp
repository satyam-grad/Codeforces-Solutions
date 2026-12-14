#include<bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> cost;
    int n;
    vector<int> memo;
    int solve(int i){
        if(i>=n) return 0;
        if(memo[i]!=-1) return memo[i];
        memo[i] = cost[i]+ min(solve(i+1),solve(i+2));
        return memo[i];
    }

    int solve_dp(){
        vector<int> dp(n+2,0);
        for(int i = n-1;i>=0;i--){
            dp[i] = cost[i]+ min(dp[i+1],dp[i+2]);
        }

        return min(dp[0],dp[1]);
    }
    
public:
    int minCostClimbingStairs(vector<int>& c) {
        cost = c;
        n = cost.size();
        memo.assign(n+1,-1);
        return min(solve(0),solve(1));
    }
};