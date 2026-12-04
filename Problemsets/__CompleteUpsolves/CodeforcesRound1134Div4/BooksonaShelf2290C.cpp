#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
void solve(){
    int n;cin>>n;
    map<int,int>mp;
    for(int i=0;i<n;i++){int x;cin>>x;mp[-x]++;}
    deque<int>q;
    int res=0;
    for(auto&[x,y]:mp){
        res+=min(y,2);
        q.push_front(-x);y--;
        while(y--)q.push_back(-x);
    }
    cout<<res<<endl;
    for(auto&x:q)cout<<x<<" ";cout<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
