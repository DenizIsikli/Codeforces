#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int l,a,b;
    cin>>l>>a>>b;
    vector<bool>v1(l,false),v2(l,false);
    int x=0,y=0;
    while(!v1[x]){v1[x]=true;x=(x+a)%l;}
    while(!v2[y]){v2[y]=true;y=(y+b)%l;}
    int ans=0;
    for(int i=0;i<l;i++)if(v1[i]&&v2[i])ans++;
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
