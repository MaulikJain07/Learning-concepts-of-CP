#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,x;
    cin>>n>>x;
    vll a(n),sum(n+1,0);
    map<ll,ll> m;
    for(auto&y:a) cin>>y;
    
    m[0]++;
    for(int i=0;i<n;i++){
        sum[i+1] = sum[i] + a[i];
        m[sum[i+1]]++;
    }
    ll ans=0;
    for(int i=n;i>=1;i--){
        ll curr = sum[i];
        m[curr]--;
        ans+=m[curr-x];
    }
    cout<<ans<<"\n";

}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    // cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}