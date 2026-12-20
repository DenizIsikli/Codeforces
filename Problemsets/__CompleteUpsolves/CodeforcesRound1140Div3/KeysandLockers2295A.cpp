#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int n;cin>>n;
    vector<int>v={1,4,7,10,13,3,6,9,12,15};
    int mn=INT_MAX;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        if(find(v.begin(),v.end(),x)!=v.end())mn=min(mn,x);
    }
    cout<<(mn==INT_MAX?-1:mn)<<endl;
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
