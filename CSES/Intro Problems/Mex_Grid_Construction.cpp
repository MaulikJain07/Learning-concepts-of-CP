#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vector<vint> output(n,vector(n,0));
    for(int i=0;i<n;i++) output[0][i] = i;
    for(int i=1;i<n;i++) output[i][0] = i;

    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            vector<bool> present(n*n,false);
            for(int k=0;k<i;k++) present[output[k][j]]=true;
            for(int k=0;k<j;k++) present[output[i][k]]=true;
            for(int k=0;k<n*n;k++){
                if(!present[k]) {output[i][j] = k; break;}
            }
        }
    }

    for(auto row:output){
        for(auto x:row) cout<<x<<" ";
        cout<<"\n";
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