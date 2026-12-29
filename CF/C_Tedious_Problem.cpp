#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    ll n,x;
    cin>>n>>x;
    vll a(n);
    for(auto&x:a) cin>>x;
    bool possible=true;
    string s;
    s.push_back('-');
    for(int i=1;i<n;i++){
        if(a[i]<a[i-1]){
            if(a[i]+x < a[i]*x){
                if(a[i]+x>=a[i-1]) {s.push_back('+'); a[i] = a[i]+x;}
                else if(a[i]*x>=a[i-1]) {s.push_back('*'); a[i] = a[i]*x;}
                else {
                    possible=false;
                    break;
                }
            }
            else{
                if(a[i]*x>=a[i-1]) {s.push_back('*'); a[i] = a[i]*x;}
                else if(a[i]+x>=a[i-1]) {s.push_back('+'); a[i] = a[i]+x;}
                else {
                    possible=false;
                    break;
                }
            }
        }
        else s.push_back('-');
    }
    if(possible)cout<<s<<"\n";
    else cout<<"-1\n";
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