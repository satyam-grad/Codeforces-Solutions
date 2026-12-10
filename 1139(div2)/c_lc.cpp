#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int s = 0,res = 0;
        unordered_map<int,int> suff;
        //vector<int> pre(n+1,0);
        suff[0] = 1;
        for(int v:nums){
            s+=v;
            int r = ((s%k)+k)%k;
            res+= suff[r];
            suff[r]++;
        }
        return res;
    }
};