#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    ll y,x;
    cin>>y>>x;
    if(y>=x){
        if(y%2==0) cout<<y*y-x+1<<"\n";
        else cout<<(y-1)*(y-1) + x<<"\n";
    }
    else {
        if(x%2==1) cout<< x*x-y+1<<"\n";
        else cout<< (x-1)*(x-1) + y<<"\n";
    }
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