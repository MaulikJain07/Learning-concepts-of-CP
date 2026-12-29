#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vll a(n),sum(n+1,0);
    map<ll,ll> m;
    for(auto&x:a) cin>>x;

    m[0]++;
    for(int i=0;i<n;i++) {
        sum[i+1] = sum[i] + a[i];
        m[(sum[i+1]%n+n)%n]++;
    }
    ll answer=0;
    for(auto&[rem,count]:m) answer += (count*(count-1))/2;
    cout<<answer<<'\n';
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