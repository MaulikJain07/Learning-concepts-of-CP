#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    map<ll,ll> m;
    for(int i=0;i<n;i++){
        ll a;
        cin>>a;
        m[a]=i;
    }
    ll sum=m[n];
    for(int i=n;i>1;i--){
        sum += abs(m[i]-m[i-1]);
    }
    cout<<sum<<"\n";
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