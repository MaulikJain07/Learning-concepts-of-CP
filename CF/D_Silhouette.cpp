#include<bits/stdc++.h>
using namespace std;

#define int long long

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()


void solve(){
    int n;
    cin>>n;
    vll in(n);
    map<int,int> count, output;
    set<int> s;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        in[i]=a;
        s.insert(a);
        count[a]++;
    }
    int sum=0,last_val=0;
    if(count[0]==0){cout<<"-1\n";return;}

    bool possible=true;
    
    for(auto [val,c]:count){
        auto it = s.upper_bound(val);
        if(it==s.end()){output[val]=last_val+1;break;}
        int just_greater = *it;
        int curr = (just_greater-sum)/c;
        if((just_greater-sum)%c==0 && curr>last_val){
            output[val]=curr;
            last_val = curr;
            sum = just_greater;
        }
        else{possible=false;break;}
    }

    if(!possible)cout<<"-1\n";
    else{
        vll out(n);
        for(int i=0;i<n;i++) out[i] = output[in[i]];
        for(auto&x:out)cout<<x<<" ";
        cout<<"\n"; 
    }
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