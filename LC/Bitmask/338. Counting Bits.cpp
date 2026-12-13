#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> a(n+1);
        vector<int> dp(n+1);
        for(int i = 0;i<n+1;i++){
            int c = 0;
            int s =i;
            while(s>0){
                if(s & 1) c++;
                s>>=1;
            }
            a[i] = c;
        }
        return a;
    }
    vector<int> countBitsinO(int n){
        vector<int> dp(n+1);
        dp[0] = 0;
        for(int i = 1;i<n+1;i++){
            dp[i] = dp[i>>1]+(i%2);
        }
        return dp;
    }
};