#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MOD=1e9+7;
long long power(long long x,long long y){
    x%=MOD;
    int r=1;
    while(y){
        if(y&1)r=(r*x)%MOD;
        x=(x*x)%MOD;
        y>>=1;
    }
    return r;
}
void solve(){
    int n;cin>>n;
    vector<int>a(n);
    for(auto&x:a)cin>>x;
    sort(a.rbegin(),a.rend());
    int ans=1;
    for(int i=0;i<n;i++){
        if(i+1<n&&a[i]==a[i+1])break;
        ans=(ans+power(a[i]-1,i+1))%MOD;
    }
    cout<<ans<<endl;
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
