#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    long long count(vector<int>& a , int x){
        long long res = 0;
        int r = a.size() - 1, l = 0;
        while(l<r){
            if(a[l]+a[r]<=x){
                res+=(r-l);
                l++;
            }
            else r--;
        }
        return res;
    }
public:
    long long countFairPairs(vector<int>& a, int l, int u) {        
        sort(a.begin(),a.end());
        return count(a,u) - count(a,l);
    }
};