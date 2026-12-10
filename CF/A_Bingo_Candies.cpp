#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vint iteration(n*n,0);
    for(auto&x:iteration){
        int a;
        cin>>a;
        iteration[a-1]++;
    }
    bool possible = true;
    for(auto x:iteration){
        if(x>=n*n-n+1){
            possible=false;
            break;
        }
    }
    if(possible)cout<<"YES\n";
    else cout<<"NO\n";
    return;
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