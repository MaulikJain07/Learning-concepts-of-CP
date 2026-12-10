#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vint answer(3*n,0);
    for(int i=0;i<n;i++) {
        answer[3*i] = i+1;
        answer[3*i+1] = n+1+2*i;
        answer[3*i+2] = n+2*i+2;
    }
    for(auto x:answer) cout<<x<<" ";
    cout<<"\n";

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