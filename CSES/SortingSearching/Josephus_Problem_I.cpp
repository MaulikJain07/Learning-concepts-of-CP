#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()
//can use vector instead of a map would make in O(n) instead of O(nlogn) with map. 

void solve(){
    int n;
    cin>>n;
    vint a(n);
    map<int,int> next,prev; //stores the index.
    for(int i=0;i<n;i++) a[i]=i+1;
    for(int i=0;i<n;i++) { next[i]=(i+1)%n; prev[i]=(i-1+n)%n;}

    int curr = 0;
    for(int i=0;i<2*n;i++){
        if(i%2){
            cout<<a[curr]<<" ";
            next[prev[curr]] = next[curr];
            prev[next[curr]] = prev[curr];
        }
        curr = next[curr];
        
    }
    cout<<"\n";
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