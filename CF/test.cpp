#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int a,b;
    cin>>a>>b;
    int num = a^b;
    for(int i=0;i<40;i++) cout<<(num^i)<<" ";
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