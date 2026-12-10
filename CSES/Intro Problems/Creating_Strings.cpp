#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

string perm;
vector<bool> used;

void permutations(string &s){
    if(perm.size() == s.size()){
        cout<<perm;
        cout<<"\n";
        return;
    }
    for(int i=0;i<s.size();i++){
        if(used[i]) continue;
        if(i>0 && s[i]==s[i-1] && !used[i-1]) continue;
        used[i] = true;
        perm.push_back(s[i]);
        permutations(s);
        perm.pop_back();
        used[i] = false;
        
    }
}

ll fac(int n){
    ll out = 1;
    if(n==0 || n==1) return out;
    return n*fac(n-1);
}

void solve(){
    string s;
    cin>>s;
    vint times(26,0);
    for(char &x:s) times[x-'a']++;
    int n = s.size();
    used.assign(n,false);
    ll answer = fac(n);
    for(auto x:times) answer = answer/fac(x);
    cout<<answer<<"\n";
    sort(all(s));
    permutations(s);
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