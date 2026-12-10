#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,m;
    cin>>n>>m;
    multiset<int> s;
    vint v(m);
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        s.insert(a);
    }
    for(auto&x:v) cin>>x;
    
    for(auto&x:v){
        if(s.empty()){
            cout<<"-1\n";
            continue;
        }
        auto it = s.lower_bound(x);
        if(it == s.end()){
            it--;
            cout<<*it<<"\n";
            s.erase(it);
        }
        else if(*it == x){
            cout<<*it<<"\n";
            s.erase(it);
        }
        else if(it == s.begin()){
            cout<<"-1\n";
        }
        else{
            it--;
            cout<<*it<<"\n";
            s.erase(it);
        }
    }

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