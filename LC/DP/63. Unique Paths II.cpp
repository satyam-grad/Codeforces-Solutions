#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& Grid) {
        int n = Grid.size(),m = Grid[0].size();
        vector<vector<int>>dp(n,vector<int>(m));
        dp[0][0] = 1;
        for(int i =0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(i==0 && j==0) continue;
                if(Grid[i][j]==1){
                    dp[i][j] = 0;
                    continue;
                }
                dp[i][j] = (i>0 ?dp[i-1][j]:0) + (j>0?dp[i][j-1]:0);
            }
        }
        return dp[n][m];
    }
};