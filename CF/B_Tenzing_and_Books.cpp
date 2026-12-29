#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,x;
    cin>>n>>x;
    vll a(n),b(n),c(n);
    for(auto&x:a) cin>>x;
    for(auto&x:b) cin>>x;
    for(auto&x:c) cin>>x;
    int i1=0,i2=0,i3=0;
    while(i1<n){
        if((a[i1]|x)!=x)break;
        i1++;
    }
    while(i2<n){
        if((b[i2]|x)!=x)break;
        i2++;
    }
    while(i3<n){
        if((c[i3]|x)!=x)break;
        i3++;
    }
    int bitOr=0;
    for(int i=0;i<i1;i++) bitOr = bitOr | a[i];
    for(int i=0;i<i2;i++) bitOr = bitOr | b[i];
    for(int i=0;i<i3;i++) bitOr = bitOr | c[i];

    if(bitOr == x)cout<<"YES\n";
    else cout<<"NO\n";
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