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
    if(s.size()==0) {cout<<"0\n";return;}
    bool single_alpha=false;
    int index=0;
    for(int i=1;i<s.size()-1;i++){
        if(s[i]!=s[i-1] && s[i]!=s[i+1]){
            single_alpha=true; 
            index=i;
            if(s[i-1]==s[i+1]) break;
        }
    }
    int answer=1;
    for(int i=0;i<s.size()-1;i++){
        if(single_alpha && i+1==index){
            if(s[i]!=s[i+2]) answer++;
            i++;
        }
        else if(s[i]!=s[i+1]) answer++;
    }
    // if(single_alpha) answer--;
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