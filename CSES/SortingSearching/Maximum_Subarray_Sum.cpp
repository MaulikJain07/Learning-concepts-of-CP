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
    multiset<ll> s; 
    for(auto&x:a) cin>>x;
    s.insert(0);
    for(int i=0;i<n;i++) {
        sum[i+1] = sum[i] + a[i];
        s.insert(sum[i+1]);
    }
    ll answer=-1*1e10;

    for(int i=n;i>=1;i--){
        ll curr = sum[i];
        auto it = s.find(curr);
        s.erase(it);
        ll min_val = *s.begin();
        answer = max(answer, curr-min_val);
    }
    cout<<answer<<"\n";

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