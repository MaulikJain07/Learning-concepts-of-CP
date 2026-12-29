#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,m;
    cin>>n>>m;
    int devices = (n==1)?0:(n+1)/2;
    int end=devices;
    cout<<devices<<"\n";
    for(int start=1;start<=devices;start++){
        cout<<start<<" "<<end<<"\n";
        end++;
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