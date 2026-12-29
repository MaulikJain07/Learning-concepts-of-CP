#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

void solve(){
    ll n,m,l1,r1,l2,r2;
    cin>>n>>m>>l1>>r1>>l2>>r2;
    if(l1+1>n){cout<<"Cat\n";return;}
    if(l2>l1)cout<<"Fish\n";
    else if(l1>l2) cout<<"Cat\n";
    else{
        if(m>=n-l1)cout<<"Cat\n";
        else cout<<"Fish\n";
    }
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