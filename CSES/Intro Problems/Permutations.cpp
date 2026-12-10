#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    if(n==1) {
        cout<<1<<'\n';
        return;
    }
    if(n<=3) {
        cout<<"NO SOLUTION\n";
        return;
    }
    int i=2;
    do{
        cout<<i<<" ";
        i = i+2;
    }
    while(i<=n);

    i=1;
    do{
        cout<<i<<" ";
        i = i+2;
    }
    while(i<=n);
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