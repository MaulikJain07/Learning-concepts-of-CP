#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

void solve(){
    int n;
    cin>>n;
    int sum=0;
    bool swapped=false;
    map<pair<int,bool>,int> m;
    for(int i=0;i<n;i++){
        char c;
        cin>>c;
        if(c=='S') swapped = !swapped;
        else{
            int a;
            cin>>a;
            if(!swapped) sum = sum+a;
            else sum = sum-a;
        }
        m[{sum,swapped}]++;
    }
    int answer=0;
    for(auto&[key,count]:m) answer += (count*(count-1))/2;
    answer += m[{0,false}];
    cout<<answer<<'\n';
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}