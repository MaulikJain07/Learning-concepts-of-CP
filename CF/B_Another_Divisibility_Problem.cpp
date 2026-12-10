#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

int digits(ll y){
    int ans = 0;
    while(y!=0){
        y=y/10;
        ans++;
    }
    return ans;
}

void solve(){
    ll x;
    cin>>x;
    // vll pow_10(11,1);
    // for(int i=1;i<11;i++) pow_10[i] = 10*pow_10[i-1];
    
    
    // for(ll y=1;y<1e9;y++){
    //     int n = digits(y);
    //     ll divisor = x+y;
    //     ll dividend = (pow_10[n]-1)*x;
    //     if(dividend%divisor==0){
    //         cout<<y<<'\n';
    //         break;
    //     }
    // }
    cout<<2*x<<'\n';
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