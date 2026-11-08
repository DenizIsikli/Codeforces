#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve(){
    int n;ll k;cin>>n>>k;
    int diff=0;
    for(int i=0;i<n;i++){ll x;cin>>x;diff-=(x%2==0);}
    for(int i=0;i<n;i++){ll x;cin>>x;diff+=(x%2==0);}
    bool ok=diff==0||(diff>0&&k%2==0)||(diff<0&&k%2==1);
    cout<<(ok?"YES":"NO")<<'\n';
}
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int t;cin>>t;
    while(t--)solve();
}


// OLD VERSION
/*
#define int long long
#define endl '\n'
void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>a(n),b(n);
    for(auto&x:a)cin>>x;
    for(auto&x:b)cin>>x;
    int even=0,odd=0;
    for(auto&x:b){
        if(x%2==0)even++;
        else odd++;
    }
    for(auto&x:a){
        if(x%2==0)even--;
        else odd--;
    }
    if(even==0&&odd==0){
        cout<<"YES"<<endl;
        return;
    }
    if(even>0&&k%2==0){
        cout<<"YES"<<endl;
        return;
    }
    if(odd>0&&k%2==1){
        cout<<"YES"<<endl;
        return;
    }
    cout<<"NO"<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
*/
