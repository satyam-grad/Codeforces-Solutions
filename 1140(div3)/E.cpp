#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

struct Point{
    int x,y,w;
    bool operator<(const Point& o) const {
        if(x != o.x) return x<o.x;
        return y<o.y;
    }
};

int32_t main(){
    fast_io;
    int t; cin>> t;
    while(t--){
        int n;cin>>n;
        map<pair<int,int>,int> f;
        for(int i =0;i<n;i++){
            int x,y;
            cin>> x >> y;
            f[{x,y}]++;
        }
        vector<Point> pts;
        pts.reserve(f.size());
        for(auto & [cord,w]:f){
            pts.push_back({cord.first,cord.second,w});
        }
        sort(pts.begin(),pts.end());

        map<int,int> dp;
        int max_len = 0;
        for(const auto& p:pts){
            int bp = 0;
            auto it = dp.upper_bound(p.y);
            if(it != dp.begin()) bp = prev(it)->second;

            int cl = bp+p.w;

            max_len = max(max_len,cl);

            if(cl>bp){
                dp[p.y] = cl;
                auto n_it = dp.upper_bound(p.y);

                while(n_it != dp.end() && n_it->second <= cl){
                    n_it = dp.erase(n_it);
                }
            }
        }
        cout<<max_len<<"\n";
    }
    return 0;
}