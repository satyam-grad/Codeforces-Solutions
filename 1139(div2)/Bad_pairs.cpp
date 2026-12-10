#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        int n = nums.size();
        int s = 0,g = 0;
        unordered_map<int,int> suff;
        for(int i =0;i<nums.size();i++){
            s+=nums[i];
            int need = nums[i] - i;
            g+= suff[need];
            suff[need]++;
        }
        long long t = n*(n-1)/2;

        return t-g;
    }
};

int main(){

}