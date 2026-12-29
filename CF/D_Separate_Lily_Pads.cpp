#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

int two(int x){
    return x & -x;  
}

void solve(){
    int n;
    cin>>n;
    vint a(n);
    map<int,int> m,logtwo;
    for(auto&x:a) {
        cin>>x;
        if(two(x)==x) logtwo[log2(x)]++;
        else m[x]++;
    }
    // sort(all(a));
    int answer=0;

    for(auto&[value,count]:m){
        if(count==1) continue;
        else{
            int temp = value+two(value);
            if(temp==two(temp)) logtwo[log2(temp)]+= count-1;
            else m[value+two(value)] += count-1;
            answer+=count-1;
        }
    }
    for(auto&[value,count]:logtwo){
        if(count==1) continue;
        else{
            // int temp = value+two(value);
            logtwo[value+1]+= count-1;
            answer+=count-1;
        }
    }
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