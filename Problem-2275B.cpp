#include<bits/stdc++.h>
using namespace std;
#define int long long

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n;cin >> n;
        string s; cin >> s;
        vector<char> pri(n+1,false);
        vector<int> st;
        st.reserve(n);
        for(int i = 1;i<=n;i++){
            if(s[i-1] == '1') st.push_back(i);
            else if(s[i-1] == '2'){
                if(!st.empty()){
                    pri[st.back()] = true;
                    st.pop_back();
                }
                else pri[i] = true;
            }
            else pri[i] = true;
            
        }
        vector<int> m;
        for(int i = 1;i<=n;i++) if(!pri[i])m.push_back(i);
        int m_ = m.size();
        cout<<m_<<"\n";
        if(m_==0) cout<<"\n";
        for(int i = 0;i<m_;i++) cout<<m[i]<<((i==m_-1)?"\n":" ");
    }
}