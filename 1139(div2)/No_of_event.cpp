#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxEvents(vector<vector<int>>& a) {
        sort(a.begin(),a.end());
        priority_queue<int,vector<int>,greater<int>> pq;
        long long ans = 0,j = 0,n = a.size();
        for(int i = 1;!(j == n && pq.empty() );i++){
            while (j < n && a[j][0] == i) {
                pq.push(a[j][1]);
                j++;
            }
            while(!pq.empty() && pq.top() < i) pq.pop();
            if(!pq.empty()) {
                ans++;
                pq.pop();
            }
        }
        return ans;
        
    }
};