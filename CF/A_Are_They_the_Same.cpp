#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,k;
    cin>>n>>k;
    vint a(n),b(n);
    int odd_a=0,even_a=0,odd_b=0,even_b=0;
    for(auto&x:a){
        cin>>x;
        if(x%2)odd_a++;
        else even_a++;
    }
    for(auto&x:b){
        cin>>x;
        if(x%2) odd_b++;
        else even_b++;
    }
    if(k%2){
        if(even_b > even_a) cout<<"NO\n";
        else cout<<"YES\n";
    }
    else{
        if(odd_b > odd_a) cout<<"NO\n";
        else cout<<"YES\n";
    }
    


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