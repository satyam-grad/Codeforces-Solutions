#include<bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> memo;
    int solve(int n){
        if(n==1|| n== 0) return 1;
        return solve(n-1)+solve(n-2);
    }

    int solve_dp(int n){
        vector<int> dp(n+1);
        dp[0] = dp[1] = 1;
        for(int i = 2;i<=n;i++){
            dp[i] = dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
public:
    int climbStairs(int n) {
        memo.assign(n+1,-1);
        return solve(n);
    }
};