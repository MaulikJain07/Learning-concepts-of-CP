#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vint keys(n);
    for(auto&x:keys)cin>>x;
    int answer = 1e9;
    for(auto&x:keys){
        if(x%3 == 0 || x%3 == 1) answer = min(answer,x);
    }
    if(answer==20)answer=-1;
    cout<<answer<<'\n';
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