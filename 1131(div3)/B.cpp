#include <bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;
    cin >> t;
    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;
        int n = x + y + z;

        char c;
        if (x >= y) c = 'P';        
        else if (y >= z) c = 'R';   
        else c = 'S';               

        cout << string(n, c) << '\n';
    }
}