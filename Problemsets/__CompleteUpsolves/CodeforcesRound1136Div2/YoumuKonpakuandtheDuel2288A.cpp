#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int x;
    cin>>x;
    int ans=1e9;
    for(int i=1;i<=x;i++){
        if(i*(i+1)/2<x)continue;
        int l=1,r=i;
        while(l<r){
            int m=(l+r+1)/2;
            int s=(m+i)*(i-m+1)/2;
            if(s>=x)l=m;
            else r=m-1;
        }
        ans=min(ans,(i-1)+(i-l+1));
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
