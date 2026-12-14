#include<bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> coins;
    vector<int> memo;        
    const int INF = 1e9;

    int solve(int n){
        if(n==0) return 0;
        if(memo[n]!=-1) return memo[n];
        int best = INF;
        for(int v:coins){
            if(v<=n){
                best = min(best,1+solve(n-v));
            }
        }
        return (memo[n] = best);
    }

    int solve_dp(int n){
        vector<int> dp(n+1);
        dp[0] = 0;
        for(int a =1; a<=n;a++){
            dp[a] = INF;
            for(int v:coins){
                if(v<=a) dp[a] = min(dp[a], dp[a-v]+1);
            }
        }
        return dp[n];
    }
    

public:
    int coinChange(vector<int>& c, int amount) {
        coins = c;
        memo.assign(amount + 1, -1);
        int ans = solve_dp(amount);
        return ans >= INF ? -1 : ans;
    }
};