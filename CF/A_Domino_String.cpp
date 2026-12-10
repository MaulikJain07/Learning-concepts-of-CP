#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int answer=1;
    char first = s[0];
    for(int i=1;i<n;i++){
        if(s[i]==first) answer++;
        if(s[i]!=first) break;
    }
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