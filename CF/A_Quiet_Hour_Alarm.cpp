#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

void solve(){
    int a,d,l,r,k;
    cin>>a>>d>>l>>r>>k;
    int ans=(a>=l && a<=r)?r+1:a;
    for(int i=1;i<k;i++){
        ans += d;
        if(ans>=l && ans<=r) ans=r+1;
    }
    cout<<ans<<'\n';
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}