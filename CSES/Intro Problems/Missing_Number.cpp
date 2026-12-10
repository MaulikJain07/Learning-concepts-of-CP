#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()



void solve(){
    int n;
    cin>>n;
    vector<int> num(n-1,0);
    for(auto& x:num) cin>>x;

    vector<bool> present(n,false);
    for(auto& x:num) present[x-1] = true;
    for(int i=0;i<n;i++){
        if(!present[i]) {
            cout<<i+1<<'\n';
            return;
        }
    }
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