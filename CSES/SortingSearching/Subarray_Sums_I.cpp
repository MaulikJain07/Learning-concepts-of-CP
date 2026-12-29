#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()
//standard sliding window algorithm

void solve(){
    int n,x;
    cin>>n>>x;
    vll a(n);
    for(auto&y:a) cin>>y;
    int l=0;
    ll answer=0;
    int curr = 0;


    for(int r=0;r<n;r++){
        curr += a[r];
        while(curr>x) {curr -= a[l]; l++;}
        if(curr == x) answer++;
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