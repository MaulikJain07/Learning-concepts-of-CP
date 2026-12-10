#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    ll x,k;
    cin>>x>>k;
    ll max_val=0,min_val=0;
    if(k%2==1){
        max_val = 5*(k/2)+3;
        min_val = 3*(k/2)+1;
    }
    else{
        max_val = 5*(k/2);
        min_val = 3*(k/2);
    }

    if(x<=max_val && x>=min_val){
        cout<<"YES\n";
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