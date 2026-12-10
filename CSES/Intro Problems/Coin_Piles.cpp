#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    ll a,b;
    cin>>a>>b;
    ll m = (2*a-b);
    ll n = (2*b-a);
    if(m%3==0 && n%3==0 && m>=0 && n>=0){
        cout<<"YES\n";
        return;
    }
    else cout<<"NO\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}