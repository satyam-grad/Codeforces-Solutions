#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    long long rev(int n){
        long long reversed = 0;
        while (n > 0) {
            reversed = reversed * 10 + (n % 10);
            n /= 10;
        }
        return reversed;
    }
public:
    int countNicePairs(vector<int>& nums) {
        int n = nums.size();
        int res = 0;
        unordered_map<int,int> freq;
        for(int v:nums){
            long long s = v-rev(v);
            res+= freq[s];
            freq[s]++;
        }
        return res;
    }

};

int main(){
    vector<int> nums = {42, 11, 1, 97};
    Solution s;
    int ans = s.countNicePairs(nums);
    cout<<ans<<"\n";

}