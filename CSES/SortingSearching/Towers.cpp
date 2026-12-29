#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vll a(n);
    multiset<ll> s;
    for(auto&x:a) cin>>x;
    s.insert(a[0]);

    for(int i=1;i<n;i++){
        auto it = s.upper_bound(a[i]);
        if(it!=s.end()) s.erase(it);
        s.insert(a[i]);
    }
    cout<<s.size()<<'\n';
    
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