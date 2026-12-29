#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vint a(n);
    int x=0;
    for(auto&y:a){cin>>y; x=x^y;}
    if(n%2==0){
        if(x!=0) cout<<-1<<'\n';
        else cout<<"0\n";
    }
    else cout<<x<<'\n';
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