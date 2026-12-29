#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

//map mein har value ka index store karte raho jaise jaise array ko process karte ja rhe ho, kahi pe koi element repeat aajaye, uska jo repeated index hamare array mein pehle occur kar chuka hai uske 1 step aage se shuru karenge. 

void solve(){
    int n;
    cin>>n;
    vint songs(n);
    for(auto&x:songs)cin>>x;
    
    int answer=0,index=0;
    int start_index=0; //jo bhi elements iske piche honge we will ignore them then.
    map<int,int> s; 
    while(index<n){
        while(index<n && (s.find(songs[index])==s.end() || s[songs[index]] < start_index)){
            s[songs[index]] = index;
            index++;
        }

        answer=max(answer,index-start_index);
        if(index<n && s.find(songs[index])!=s.end()) start_index = s[songs[index]]+1;
    }
    cout<<answer<<'\n';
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