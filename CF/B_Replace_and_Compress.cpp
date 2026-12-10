#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    string s;
    cin>>s;
    int count=1;
    bool dec=false,inc=false;
    for(int i=1;i<s.size()-1;i++){
        if(s[i-1] == s[i+1]){
            if(s[i]==s[i-1] && !inc){
                inc = true;
                count++;
            }
            else if(s[i]!=s[i-1] && !dec){
                dec = true;
                count++;
            }
        }
    }
    cout<<count<<'\n';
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