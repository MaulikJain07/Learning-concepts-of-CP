#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void divisors(set<ll>&s,int a){
    for(ll i=1;i*i<=a;i++){
        if(a%i==0) {
            s.insert(i);
            if(i != a/i) s.insert(a/i);
        }
    }
}

void solve(){
    ll a,b;
    cin>>a>>b;
    set<ll> sa,sb,result;
    divisors(sa,a);
    divisors(sb,b);
    set_symmetric_difference(sa.begin(),sa.end(),sb.begin(),sb.end(),inserter(result,result.begin()));
    
    if(result.begin()!=result.end()) cout<<*result.begin()<<'\n';
    else cout<<-1<<"\n";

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