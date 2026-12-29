#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,a,b;
    cin>>n>>a>>b;
    vll arr(n),sum(n+1);
    multiset<ll> s;
    for(auto&x:arr) cin>>x;
    for(int i=0;i<n;i++) sum[i+1] = sum[i] + arr[i];
    for(int i=n-b; i<=n-a; i++) s.insert(sum[i]);
    ll answer=-1*1e17;
    for(int i=n;i>=0 && !s.empty();i--){
        auto it = s.begin();
        answer = max(sum[i]-*it,answer);
        s.erase(s.find(sum[i-a]));
        if(i-b-1>=0) s.insert(sum[i-b-1]);
    }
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