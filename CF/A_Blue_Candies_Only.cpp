#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int blue=0;
    for(auto&x:s) if(x=='B') blue++;
    
    int index=0;
    while(index<n){
        if(s[index]=='B'){index++;continue;}
        if(index!=n-1 && s[index+1]=='R') blue++;
        index+=2;
    }
    cout<<blue<<'\n';
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}