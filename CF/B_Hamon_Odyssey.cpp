#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vint a(n);
    for(auto&x:a)cin>>x;
    int whole_and=(1<<31)-1;
    for(int i=0;i<n;i++) whole_and = whole_and & a[i];
    if(whole_and!=0)cout<<"1\n";
    else{
        int parts=0;
        int andd=(1<<31)-1;
        for(int i=0;i<n;i++){
            andd = andd & a[i];
            if(andd==0) {
                parts++;
                andd = (1<<31)-1;
            }
        }
        cout<<parts<<'\n';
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