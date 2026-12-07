#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e5+5;
void solve(){
    int n,k,p;
    cin>>n>>k>>p;
    vector<int>v(n),pre(n+1,0);
    for(auto &x:v)cin>>x;
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++)pre[i+1]=pre[i]+v[i];
    int ans=0;
    int full=n/k*k;
    for(int i=k;i<=full;i+=k)ans+=max(pre[i]-pre[i-k],p);
    ans+=pre[n]-pre[full];
    cout<<ans<<'\n';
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
